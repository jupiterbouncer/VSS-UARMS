# VSS-UARMS

University Academic Record Management System (UARMS) — CS313 Intermediate Computer Programming final project, Ashesi University.

A Visual C++/CLI Windows Forms application backed by MySQL/MariaDB. It centralises student records, course registration, grades, attendance and academic reports using three role-based portals.

## Features

| Role | Functionality |
| --- | --- |
| Administrator | University overview, management of academic records and courses, creation of student and faculty login accounts, reporting |
| Faculty | Assigned courses, student rosters, final grades, attendance and personal profile |
| Student | Personal academic information, course registration and dropping, grades, attendance and transcript |

The administrator and student modules are being completed by their respective team members. The report views and shared database are available; unfinished UI functions should not be represented as tested or complete until the final integration checks pass.

## Application structure

- `VSSUARMS.cpp` — entry point
- `frmLogin.h` — authentication and role-based navigation
- `UserSession.h` — authenticated user's identity and role
- `Classes/` — `Person`, `Student`, `Faculty` and `Admin` classes
- `DBConnection.h` — shared database connection
- `frmAdmin.h` — administration dashboard
- `frmAccounts.h` — creation of login accounts for existing student and faculty records
- `frmCourses.h` — course records and logical deletion (deactivation)
- `frmEnrollment.h` — student course registration and dropping
- `frmFacultyDashboard.h` — faculty portal
- `frmStudents.h` — student portal
- `database/` — database schema, sample records and verification queries

## Database

The application uses the `uarms` database. For a fresh demonstration database, import `database/schema.sql` followed by `database/seed_data.sql`. The consolidated schema includes Attendance. The older attendance migration can still be retained for existing databases; do not re-import the full schema into an already populated database.

The database has 17 tables and six views. Academic reports use `vw_transcript`, `vw_semester_gpa`, `vw_student_cgpa`, `vw_graduation_candidates` and `vw_fee_balances`. `vw_passed_courses` supports earned-credit calculations.

Courses are deactivated instead of permanently deleted to preserve linked academic records. Student registration is based on the latest offering period and the programme-course mappings. Faculty grade writes use transactions to keep grades and completed enrollment status consistent.

## Demo accounts

| Role | Username |
| --- | --- |
| Administrator | `admin.demo` |
| Faculty | `faculty.demo` |
| Student | `student.demo` |
| Inactive account (access should be rejected) | `withdrawn.demo` |

The seeded demonstration password is `UarmsDemo!2026`. All demonstration records are fictional. Do not use these credentials for real university data. Passwords are stored as salted PBKDF2-SHA256 hashes.

## Object-oriented design

`Student`, `Faculty` and `Admin` inherit from the abstract `Person` class. Their fields are accessed through properties, and each class overrides `GetDetails()`. The login form creates the correct derived object and passes it through `UserSession`, which holds a `Person^` reference. This demonstrates inheritance, encapsulation, abstraction and runtime polymorphism.

## Demonstration

1. Log in as an administrator and view the overview. Create a login account for an existing person, if needed.
2. Log in as a student and register or drop an available course.
3. Log in as faculty and view the assigned class roster. Record attendance and a final grade.
4. Log in as the student again and verify the recorded academic data. Use the transcript and GPA views to check the results.
5. Verify role restrictions and logout for all three roles.

The score-to-letter boundaries, grade points, programme mappings and degree classification thresholds are demonstration rules, not official Ashesi policy. Registration dates, timetable clashes, prerequisites, credit limits and production-grade database authorization are outside the simplified project scope.

## Project documentation

The submission includes the final UML use-case and class diagrams, database ERD, source files, SQL scripts and a brief project report. Update these to match the final merged implementation and completed tests before submission.
