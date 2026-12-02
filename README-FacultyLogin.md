# UARMS — Login & Faculty module

## 1. Database

Use the current repository files under `database/`, not the obsolete root `schema.sql` (three-table version). The current database is `uarms`.

On a new local database, import `database/schema.sql`, then `database/seed_data.sql`, then the supplied `database/faculty_attendance.sql`. If the first two are already imported, only import the attendance migration. Do not reimport the seed data into an already populated database.

Attendance is one record per student enrollment per date. Present, Absent, Late and Excused are supported. No timetable/session management is introduced here. Share the migration with the student/registration teammates.

## 2. Visual Studio

Close Visual Studio and copy the files from this folder into the root of the existing VSS-UARMS repository, preserving the database/ subfolder. Replace only `DBConnection.h` and `frmLogin.h`. Retain `frmLogIn.resx`, the existing entry point, your teammates' forms, Classes/ and project files.

New files: `AuthService.h`, `UserSession.h`, `FacultyData.h`, `frmFacultyDashboard.h`, `frmFacultyDashboard.resx`, and `Register-FacultyLogin.ps1`.

From the repository root, run in PowerShell:

```powershell
powershell -ExecutionPolicy Bypass -File .\Register-FacultyLogin.ps1
```

This registers the new headers and form resource and marks the two forms as CppForm, preserving other project entries and saving backup copies. Alternatively add them using Add > Existing Item in Visual Studio. The existing `VSSUARMS.cpp` already starts `VSSUARMS::frmLogIn`; on Windows its case-variant include `frmLogIn.h` works, but you may standardize the include to `#include "frmLogin.h"`.

Ensure the existing MySql.Data, System, System.Data, System.Drawing and System.Windows.Forms references are valid. The repository still uses a machine-specific connector path; resolve it locally if necessary. Target .NET Framework 4.7.2 or later for PBKDF2-SHA256 verification. Open the solution, rebuild, and run. Designer initialization is separate from database loading; designer compatibility is not verified in this environment.

`DBConnection.h` defaults to localhost:3306, database `uarms`, local root with empty password for XAMPP development. If your MySQL login differs, set Windows user environment variables `UARMS_DB_USER` and `UARMS_DB_PASSWORD` and restart Visual Studio. Do not commit real database credentials. Rotate the previously committed password if genuine. This shared desktop database connection is for a local course demonstration, not a production authorization boundary.

## 3. Test login

All seeded demo accounts use `UarmsDemo!2026` (fictional local demo only).

| Username | Expected result |
|---|---|
| `faculty.demo` | Faculty dashboard (PersonID 101) |
| `admin.demo` | Authenticated; admin dashboard handoff message |
| `student.demo` | Authenticated; student dashboard handoff message |
| `withdrawn.demo` | Rejected (inactive) |

Try an incorrect password, then the correct password. Log out and sign back in.

## 4. Faculty workflow

- Select an assigned course offering (including academic year, semester and section).
- Scores: select a student, enter a score from 0 to 100 and select a valid letter from GradeScale. Save confirms a final grade and marks enrollment Completed in the same transaction. The transcript and CGPA views already use completed enrollments. The letter is selected explicitly because the schema contains grade points but no score-to-letter thresholds. Do not treat the seed scale as official Ashesi policy.
- Attendance: choose a date and student, select attendance status and save. Re-saving the same student/date updates the row. Dates before enrollment or after today are rejected. Dropped enrollments are excluded. Dates are not validated against a timetable because the current schema has no meeting/session table.
- Students: read the roster and academic bios (student ID, name, programme, cohort, email and enrollment status).
- My bio: read the logged-in faculty member's profile. No profile edit or extra biography fields added.

The seeded lecturer has enrollments in offering 30 (CS456, 2026/2027 Fall A), so select it to test new final grade and attendance entry. Test with enrollment 25 or 28 on a disposable local copy. Grades are real database writes: back up the demo database first if you want to preserve the original seed results.

## 5. Team handoff

`UserSession` contains PersonID, FullName, Role. In `frmLogin.h`, replace the two placeholder branches in `OpenDashboard()` after the other dashboards are ready. Construct their forms with the authenticated session (or PersonID), use `ShowDialog()` and return to login on close. Do not open the old admin forms as-is: they query the obsolete three-table schema. The student dashboard namespace in the current repository is UARMS, whereas the login/faculty code uses VSSUARMS. Do not rename teammates' namespaces without coordinating.

Student attendance read query (bind @student to the authenticated **Persons.ID / Students.ID**, not the displayed student number):

```sql
SELECT c.CourseCode, o.AcademicYear, o.Semester, o.Section,
       a.AttendanceDate, a.Status
FROM Attendance a
JOIN Enrollments e ON e.EnrollmentID = a.EnrollmentID
JOIN CourseOfferings o ON o.OfferingID = e.OfferingID
JOIN Courses c ON c.CourseID = o.CourseID
WHERE e.StudentID = @student AND e.Status <> 'Dropped'
ORDER BY a.AttendanceDate DESC, c.CourseCode;
```

Existing grade/transcript views can use `PersonID = @student`.

## 6. Validation and limits

The code was reviewed against the repository's current schema and seed records. The demo password hashes were independently checked with PBKDF2-SHA256. Visual Studio compilation, Designer, and live MariaDB execution have not been tested here. Keep this work on a separate branch or backup before merging. The two unfinished teammate routes are deliberately placeholders.
