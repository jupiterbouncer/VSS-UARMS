# VSS-UARMS

University Academic Record Management System built as part of our CS313 (Intermediate Computer Programming) final project.

The application brings student records, course registration, grades and attendance into one system. Each user has access to a different portal based on their role.

## Features

| Admin | Faculty | Student |
| --- | --- | --- |
| Manage departments, programmes and courses | View assigned courses and students | View personal and academic information |
| Manage student, faculty and admin staff records | Record, update and delete final grades | Register and drop courses |
| Manage fees and create student/faculty login accounts | Record attendance | View grades, GPA, CGPA and attendance |
| View transcripts and graduating lists | View personal information | View academic transcript |

## Implementation

The application was developed using C++/CLI, Windows Forms, Visual Studio and MariaDB with the MySQL Connector/NET.

The `Person` class serves as the base class for `Student`, `Faculty` and `Admin`. Each derived class overrides `GetDetails()`. On login, an object of the appropriate class is created and stored in `UserSession` through a `Person^` reference. This is where inheritance, abstraction, encapsulation and polymorphism come together in the application.

After login, the main MDI form opens the appropriate dashboard. Its menus and toolbar are restricted to the authenticated role.

## Project structure

```
VSS-UARMS/
├── Classes/
├── database/
├── assets/
├── diagrams/
├── DBConnection.h
├── UserSession.h
├── frmLogin.h
├── frmMain.h
├── frmAdmin.h
├── frmAccounts.h
├── frmCourses.h
├── frmEnrollment.h
├── frmFacultyDashboard.h
├── frmStudents.h
├── VSSUARMS.cpp
└── VSS-UARMS.slnx
```

## Running the application

1. Start the MySQL or MariaDB server.
2. For a fresh database, import `database/schema.sql`, followed by `database/seed_data.sql`.
3. Check the connection settings in `DBConnection.h`. The default database is `uarms` on `localhost:3306`. The username and password can also be set using `UARMS_DB_USER` and `UARMS_DB_PASSWORD`.
4. Open `VSS-UARMS.slnx` in Visual Studio, build and run the application.

Do not reimport the schema into an existing database unless you intend to reset it.

### Demo accounts

| Role | Username |
| --- | --- |
| Admin | `admin.demo` |
| Faculty | `faculty.demo` |
| Student | `student.demo` |
| Inactive student | `withdrawn.demo` |

The password for all seeded demo accounts is `UarmsDemo!2026`. The inactive student account should be denied access.

## Database

The database consists of 17 tables and six views. The views handle transcript records, semester GPA, CGPA, earned credits, graduation eligibility and fee balances.

Grades use the A+ to E grading scale. GPA and CGPA are calculated using course credits and grade points. Courses are deactivated rather than deleted to preserve existing academic records. Passwords are stored as salted PBKDF2-SHA256 hashes.

The database contains sample records for demonstration. Programme credit requirements and degree classification thresholds are simplified for the project.

## Testing

The main integration test is to register for a course as a student, record attendance and a final grade as the assigned lecturer, and verify the updated records in both the student and admin portals.

`database/integration_checks.sql` contains queries for checking these records directly in the database.
