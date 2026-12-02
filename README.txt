UARMS - existing forms, Designer structure only

1. Commit or back up your current changes. Close Visual Studio.
2. Extract these files directly into the repository root (next to UARMS.vcxproj).
3. Replace the five existing .h files. frmCourses.resx is a new blank resource.
   Keep the four existing .resx files, DBConnection.h and VSSUARMS.cpp.
4. From PowerShell in that directory, run:
   powershell -NoProfile -ExecutionPolicy Bypass -File .\Register-Forms.ps1
   This updates only form/resource metadata and backs up the project files.
5. Reopen the solution and right-click a form header > View Designer (Shift+F7).

Manual alternative: set FileType=CppForm for all five form headers in UARMS.vcxproj;
add frmCourses.resx as EmbeddedResource; add DependentUpon pointing at the matching
header for every form resource. The existing frmLogIn.resx pairs with frmLogin.h.

Existing layout coordinates, names, navigation, SQL and event handlers are retained.
No new application features, palette, database logic or DLL references were added.
The original queries still target the old three-table schema; migration is separate.
Designer and compilation require Visual Studio on Windows; not tested here.
