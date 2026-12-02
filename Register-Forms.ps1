$ErrorActionPreference = 'Stop'
$projectPath = Join-Path $PSScriptRoot 'UARMS.vcxproj'
$filtersPath = Join-Path $PSScriptRoot 'UARMS.vcxproj.filters'
if (!(Test-Path $projectPath)) { throw 'Place these files in the repository root next to UARMS.vcxproj.' }
$forms = @('frmLogin','frmMain','frmStudents','frmCourses','frmEnrollment')
[xml]$project = Get-Content -LiteralPath $projectPath -Raw
$ns = $project.DocumentElement.NamespaceURI
$manager = New-Object System.Xml.XmlNamespaceManager($project.NameTable)
$manager.AddNamespace('p',$ns)
function Set-Child($doc,$parent,$name,$value) {
    $child = $parent.SelectSingleNode("*[local-name()='$name']")
    if (!$child) { $child = $doc.CreateElement($name,$parent.NamespaceURI); [void]$parent.AppendChild($child) }
    $child.InnerText = $value
}
foreach ($form in $forms) {
    $header = "$form.h"
    if (!(Test-Path (Join-Path $PSScriptRoot $header))) { throw "Missing $header" }
    $resource = if ($form -eq 'frmLogin') { 'frmLogIn.resx' } else { "$form.resx" }
    if (!(Test-Path (Join-Path $PSScriptRoot $resource))) { throw "Missing $resource" }
    $h = @($project.SelectNodes('//p:ClInclude',$manager) | Where-Object { $_.GetAttribute('Include') -ieq $header })
    if ($h.Count -ne 1) { throw "Expected one project header entry for $header" }
    Set-Child $project $h[0] 'FileType' 'CppForm'
    $r = @($project.SelectNodes('//p:EmbeddedResource',$manager) | Where-Object { $_.GetAttribute('Include') -ieq $resource })
    if ($r.Count -eq 0) {
        $group = $project.SelectSingleNode('//p:ItemGroup[p:EmbeddedResource]',$manager)
        if (!$group) { throw 'No resource item group found' }
        $node = $project.CreateElement('EmbeddedResource',$ns)
        $node.SetAttribute('Include',$resource)
        [void]$group.AppendChild($node)
        $r = @($node)
    }
    if ($r.Count -ne 1) { throw "Duplicate resource: $resource" }
    Set-Child $project $r[0] 'DependentUpon' $header
}
$backupPath = "$projectPath.designer.$([Guid]::NewGuid().ToString('N')).bak"
[System.IO.File]::WriteAllBytes($backupPath, [System.IO.File]::ReadAllBytes($projectPath))
$project.Save($projectPath)
if (Test-Path $filtersPath) {
    [xml]$filters = Get-Content -LiteralPath $filtersPath -Raw
    $fm = New-Object System.Xml.XmlNamespaceManager($filters.NameTable)
    $fm.AddNamespace('p',$filters.DocumentElement.NamespaceURI)
    $entry = @($filters.SelectNodes('//p:EmbeddedResource',$fm) | Where-Object { $_.GetAttribute('Include') -ieq 'frmCourses.resx' })
    if ($entry.Count -eq 0) {
        $group = $filters.SelectSingleNode('//p:ItemGroup[p:EmbeddedResource]',$fm)
        if (!$group) { throw 'No resource filter group found' }
        $node = $filters.CreateElement('EmbeddedResource',$filters.DocumentElement.NamespaceURI)
        $node.SetAttribute('Include','frmCourses.resx')
        Set-Child $filters $node 'Filter' 'Resource Files'
        [void]$group.AppendChild($node)
        $backupPath = "$filtersPath.designer.$([Guid]::NewGuid().ToString('N')).bak"
        [System.IO.File]::WriteAllBytes($backupPath, [System.IO.File]::ReadAllBytes($filtersPath))
        $filters.Save($filtersPath)
    }
}
Write-Host 'Five forms registered. Reopen the solution and try Shift+F7.'
