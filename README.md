# Login and Faculty forms

1. Replace `frmLogin.h` and `frmFacultyDashboard.h` with these versions. Keep `DBConnection.h`, `UserSession.h` and both form resource files.
2. In Visual Studio Solution Explorer, remove `AuthService.h` and `FacultyData.h` from the project. Search the solution for references to those names first; if a teammate uses them, coordinate before deleting. Delete the old headers from disk once no references remain.
3. Do not rerun the old `Register-FacultyLogin.ps1` (it registers the removed headers). The forms are already registered in the project.
4. Rebuild. No database changes are required if `database/faculty_attendance.sql` was already imported.

Test using the existing seed accounts: `faculty.demo`, password `UarmsDemo!2026`. Test an invalid password, valid login, offering 30, grade save, attendance save and logout. Use a copy of the demo database for write tests. Admin and student routing remains pending until the respective dashboards are ready.

The two forms now contain their own database methods. The existing PBKDF2 verifier, SQL queries, transaction handling and faculty ownership checks are retained. `DBConnection.h` and `UserSession.h` remain shared. Designer blocks are unchanged from the previous refactor. This is a static refactor; compilation and Designer rendering still need testing in Visual Studio.
