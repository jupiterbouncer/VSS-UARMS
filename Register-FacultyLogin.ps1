# Run from PowerShell after copying these files into the existing repository root.
# Close Visual Studio first. Updates only the relevant project entries; keeps backups.
$ErrorActionPreference = 'Stop'
$projectPath = Join-Path $PSScriptRoot 'UARMS.vcxproj'
$filterPath = Join-Path $PSScriptRoot 'UARMS.vcxproj.filters'
if (!(Test-Path $projectPath)) { throw 'Place this script next to UARMS.vcxproj.' }
$headers = @('DBConnection.h','UserSession.h','AuthService.h','FacultyData.h','frmFacultyDashboard.h','frmLogin.h')
foreach ($file in ($headers + @('frmFacultyDashboard.resx'))) {
    if (!(Test-Path (Join-Path $PSScriptRoot $file))) { throw "Missing $file" }
}
function Add-Item($doc, $kind, $include) {
    $root = $doc.DocumentElement
    $node = @($root.SelectNodes("//*[local-name()='$kind']") | Where-Object { $_.GetAttribute('Include') -ieq $include })
    if ($node.Count -gt 1) { throw "Duplicate $kind entry: $include" }
    if ($node.Count -eq 1) { return $node[0] }
    $group = $root.SelectSingleNode("*[local-name()='ItemGroup'][*[local-name()='$kind']]")
    if (!$group) {
        $group = $doc.CreateElement('ItemGroup',$root.NamespaceURI)
        [void]$root.AppendChild($group)
    }
    $item = $doc.CreateElement($kind,$root.NamespaceURI)
    $item.SetAttribute('Include',$include)
    [void]$group.AppendChild($item)
    return $item
}
function Set-Metadata($doc,$node,$name,$value) {
    $child = $node.SelectSingleNode("*[local-name()='$name']")
    if (!$child) { $child = $doc.CreateElement($name,$node.NamespaceURI); [void]$node.AppendChild($child) }
    $child.InnerText = $value
}
[xml]$project = Get-Content -LiteralPath $projectPath -Raw
foreach ($header in $headers) {
    $node = Add-Item $project 'ClInclude' $header
    if ($header -in @('frmLogin.h','frmFacultyDashboard.h')) { Set-Metadata $project $node 'FileType' 'CppForm' }
}
$resource = Add-Item $project 'EmbeddedResource' 'frmFacultyDashboard.resx'
Set-Metadata $project $resource 'DependentUpon' 'frmFacultyDashboard.h'
$stamp = [Guid]::NewGuid().ToString('N')
$backupDir = Join-Path ([System.IO.Path]::GetTempPath()) "UARMS-faculty-$stamp"
[void][System.IO.Directory]::CreateDirectory($backupDir)
[System.IO.File]::WriteAllBytes((Join-Path $backupDir 'UARMS.vcxproj.bak'), [System.IO.File]::ReadAllBytes($projectPath))
if (Test-Path -LiteralPath $filterPath) {
    [System.IO.File]::WriteAllBytes((Join-Path $backupDir 'UARMS.vcxproj.filters.bak'), [System.IO.File]::ReadAllBytes($filterPath))
}
Write-Host "Project backups saved to: $backupDir"
$project.Save($projectPath)
if (Test-Path $filterPath) {
    [xml]$filters = Get-Content -LiteralPath $filterPath -Raw
    foreach ($header in $headers) {
        $node = Add-Item $filters 'ClInclude' $header
        if (!$node.SelectSingleNode("*[local-name()='Filter']")) { Set-Metadata $filters $node 'Filter' 'Header Files' }
    }
    $node = Add-Item $filters 'EmbeddedResource' 'frmFacultyDashboard.resx'
    Set-Metadata $filters $node 'Filter' 'Resource Files'
    $filters.Save($filterPath)
}
Write-Host 'Login and faculty forms registered. Reopen the solution and rebuild.'
