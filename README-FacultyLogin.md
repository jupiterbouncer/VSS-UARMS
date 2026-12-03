# Login and Faculty forms

Replace the six header files in the project root with these versions. The existing project entries, resource files, schema, seed data and attendance migration are unchanged. Close Visual Studio before replacing files. The registration script is not needed again if the faculty form is already registered.

The database is `uarms`. Use the existing local connection settings (`UARMS_DB_USER` and `UARMS_DB_PASSWORD` if needed). Import `database/faculty_attendance.sql` if the attendance table does not already exist.

Reopen the solution and rebuild. Test `faculty.demo` with the seeded demo password `UarmsDemo!2026`. Try an incorrect password first. Select offering 30 (2026/2027 Fall) for the assigned students; test saving a final grade and recording attendance, then log out. Use a copy of the demo database for write tests.

The grade is selected explicitly from GradeScale, and saving a final grade completes the enrollment. Attendance is one record per enrollment and date. Faculty access is limited by the offering's FacultyID. This is a local desktop demo, not a server-enforced security boundary.

Admin and student login branches remain TODOs until the other dashboards are connected. UserSession continues to expose PersonID, FullName and Role for that handoff.

The forms use standard Designer-style blocks, default WinForms font, standard controls and the same burgundy/ivory colours. AuthService retains the seeded PBKDF2 verifier; FacultyData retains SQL operations and transactions. No changes to teammate forms or project files. Visual Studio compilation and Designer rendering need local testing.
