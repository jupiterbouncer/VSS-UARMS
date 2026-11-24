# VSS-UARMS - University Academic Records Management System

A C++/CLI (Visual C++, .NET Framework) Windows Forms desktop application for managing student, course, and enrollment/grade records, backed by a MySQL database. Built as a CS313 final project, following a CLR + MySQL Connector/NET pattern.

## What it does
- **Login** — a gate screen before the rest of the app is reachable.
- **Students** — add a student and view all students in a grid.
- **Courses** — add a course and view all courses in a grid.
- **Enrollment & Grades** — enroll a student in a course with a grade, and view all enrollments joined across Students, Courses, and Enrollments.

## Directory structure
```
VSS-UARMS/
├── VSS-UARMS.sln
├── Ref libraries/
│   └── mysql.data.dll            ← MySQL Connector/NET, referenced manually
├── schema.sql                    ← run this first, in phpMyAdmin
└── VSS-UARMS/                    ← project folder
    ├── VSS-UARMS.vcxproj
    ├── VSS-UARMS.vcxproj.filters
    ├── VSSUARMS.cpp               ← entry point (constructs & runs frmLogIn)
    ├── DBConnection.h             ← centralized MySQL connection string
    ├── frmLogIn.h                 ← login form
    ├── frmMain.h                  ← dashboard (opens the 3 forms below)
    ├── frmStudents.h              ← Students CRUD + grid
    ├── frmCourses.h                ← Courses CRUD + grid
    └── frmEnrollment.h             ← Enrollment/grade entry + joined grid
```
`.sln` / `.vcxproj` / `.resx` files are Visual Studio–generated — create the actual project via **New Project → CLR Empty Project (.NET Framework)**, then add the `.h`/`.cpp` files above as existing items.

## Setup
1. **Start MySQL** (e.g. via XAMPP).
2. **Run `schema.sql`** in phpMyAdmin — creates the `academicrecords` database, its three tables, and a few seed course rows.
3. **Add required references** in Solution Explorer → References → Add Reference:
   - `System`, `System.Windows.Forms`, `System.Drawing`, `System.Data` (framework — the CLR Empty Project template includes none of these by default)
   - `mysql.data.dll` (browse to wherever you placed the connector)
4. **Match architecture to the connector**: this build uses MySQL Connector/NET 6.9.9, whose `MySql.Parser`/`MySql.VisualStudio` components are x86-only. The project currently builds under **x64** with an architecture-mismatch *warning* (not a failure) — if you hit runtime issues when the app actually talks to MySQL, switch **Configuration Manager → Active solution platform → x86** to match the connector, or upgrade to a newer x64-native connector instead.
5. **Check `DBConnection.h`'s connection string** matches your MySQL setup (defaults assumed: `localhost`, port `3306`, user `root`, empty password).
6. Build and run.

## Login
The login screen is a **placeholder**, not real authentication: username `admin`, password `admin`, hard-coded in `frmLogIn.h`. Fine for as demo; would need a real Staff/Users table with hashed passwords for anything beyond that.

## Status
Backend logic only and every control is placed with hand-written coordinates as a functional stand-in, not a designed layout. The actual GUI (spacing, alignment, sizing, styling) still needs to be built by opening each form in the VS Designer and dragging controls into place; the existing `_Click`/`_Load` handlers underneath can stay as-is once that's done.

## Known assumptions / things to double-check
- `Credits` on the Courses form is parsed from a plain text box with `Convert::ToInt32` — not validated, will throw on non-numeric input.
- The Enrollment form recovers student/course IDs by splitting combo-box text on `" - "` — workable, but binding `DisplayMember`/`ValueMember` directly to a `DataTable` would be more robust.
- No installer/setup package is included — only the raw application.
