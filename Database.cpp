#include <iostream>

using namespace System;
using namespace MySql::Data::MySqlClient;

MySqlConnection^ getConnection()
{
    MySqlConnection^ sqlConn = gcnew MySqlConnection();

    // Use the local MySQL password, if one is configured.
    String^ password = Environment::GetEnvironmentVariable("UARMS_DB_PASSWORD");
    MySqlConnectionStringBuilder^ builder = gcnew MySqlConnectionStringBuilder();
    builder->Server = "localhost";
    builder->Port = 3306;
    builder->UserID = "root";
    builder->Password = password == nullptr ? "" : password;
    builder->Database = "uarms";
    sqlConn->ConnectionString = builder->ConnectionString;

    return sqlConn;
}

// ----------------------------------------------------
// CREATE, INSERT INTO Persons and Students
// ----------------------------------------------------

int addStudent(String^ studentID, String^ firstName, String^ lastName,
    String^ email, int programmeID, int yearGroup)
{
    MySqlConnection^ sqlConn = getConnection();

    try
    {
        sqlConn->Open();
        MySqlTransaction^ transaction = sqlConn->BeginTransaction();

        try
        {
            MySqlCommand^ sqlCmd = gcnew MySqlCommand();
            sqlCmd->Connection = sqlConn;
            sqlCmd->Transaction = transaction;

            sqlCmd->CommandText =
                "INSERT INTO Persons (FirstName, LastName, Email, Role) "
                "VALUES (@firstName, @lastName, @email, 'Student')";

            sqlCmd->Parameters->AddWithValue("@firstName", firstName);
            sqlCmd->Parameters->AddWithValue("@lastName", lastName);
            sqlCmd->Parameters->AddWithValue("@email", email);
            sqlCmd->ExecuteNonQuery();

            int id = Convert::ToInt32(sqlCmd->LastInsertedId);

            sqlCmd->CommandText =
                "INSERT INTO Students (ID, StudentID, ProgrammeID, YearGroup, EnrollmentDate) "
                "VALUES (@id, @studentID, @programmeID, @yearGroup, CURDATE())";

            sqlCmd->Parameters->Clear();
            sqlCmd->Parameters->AddWithValue("@id", id);
            sqlCmd->Parameters->AddWithValue("@studentID", studentID);
            sqlCmd->Parameters->AddWithValue("@programmeID", programmeID);
            sqlCmd->Parameters->AddWithValue("@yearGroup", yearGroup);
            sqlCmd->ExecuteNonQuery();

            transaction->Commit();
            Console::WriteLine("Student added successfully.");
            return id;
        }
        catch (Exception^)
        {
            transaction->Rollback();
            throw;
        }
    }
    finally
    {
        sqlConn->Close();
    }
}

// ----------------------------------------------------
// READ, SELECT students and calculated CGPA
// ----------------------------------------------------

void viewStudents()
{
    MySqlConnection^ sqlConn = getConnection();

    try
    {
        sqlConn->Open();
        MySqlCommand^ sqlCmd = gcnew MySqlCommand();
        sqlCmd->Connection = sqlConn;
        sqlCmd->CommandText =
            "SELECT StudentID, StudentName, CGPA, Status "
            "FROM vw_student_cgpa ORDER BY StudentID";

        MySqlDataReader^ sqlRd = sqlCmd->ExecuteReader();

        try
        {
            while (sqlRd->Read())
            {
                String^ gpa = sqlRd->IsDBNull(sqlRd->GetOrdinal("CGPA"))
                    ? "N/A" : sqlRd["CGPA"]->ToString();

                Console::WriteLine(
                    "ID: " + sqlRd["StudentID"]->ToString()
                    + " | Name: " + sqlRd["StudentName"]->ToString()
                    + " | CGPA: " + gpa
                    + " | Status: " + sqlRd["Status"]->ToString());
            }
        }
        finally
        {
            sqlRd->Close();
        }
    }
    finally
    {
        sqlConn->Close();
    }
}

// ----------------------------------------------------
// ENROLL, register a student for a course offering
// ----------------------------------------------------

int enrollStudent(int id, int offeringID)
{
    MySqlConnection^ sqlConn = getConnection();

    try
    {
        sqlConn->Open();
        MySqlCommand^ sqlCmd = gcnew MySqlCommand();
        sqlCmd->Connection = sqlConn;
        sqlCmd->CommandText =
            "INSERT INTO Enrollments (StudentID, OfferingID, EnrollmentDate) "
            "SELECT ID, @offeringID, CURDATE() FROM Students "
            "WHERE ID = @id AND Status = 'Active'";

        sqlCmd->Parameters->AddWithValue("@id", id);
        sqlCmd->Parameters->AddWithValue("@offeringID", offeringID);

        if (sqlCmd->ExecuteNonQuery() != 1)
            throw gcnew InvalidOperationException("Student must be active to enroll.");

        Console::WriteLine("Student enrolled successfully.");
        return Convert::ToInt32(sqlCmd->LastInsertedId);
    }
    finally
    {
        sqlConn->Close();
    }
}

// ----------------------------------------------------
// UPDATE, assign or update a grade (CGPA is calculated)
// ----------------------------------------------------

void updateStudentGrade(int enrollmentID, String^ letter, double score)
{
    MySqlConnection^ sqlConn = getConnection();

    try
    {
        sqlConn->Open();
        MySqlTransaction^ transaction = sqlConn->BeginTransaction();

        try
        {
            MySqlCommand^ sqlCmd = gcnew MySqlCommand();
            sqlCmd->Connection = sqlConn;
            sqlCmd->Transaction = transaction;

            // Get the assigned faculty member and lock the enrollment.
            sqlCmd->CommandText =
                "SELECT o.FacultyID FROM Enrollments e "
                "JOIN CourseOfferings o ON o.OfferingID = e.OfferingID "
                "WHERE e.EnrollmentID = @enrollmentID "
                "AND e.Status IN ('Enrolled', 'Completed') FOR UPDATE";
            sqlCmd->Parameters->AddWithValue("@enrollmentID", enrollmentID);

            Object^ faculty = sqlCmd->ExecuteScalar();
            if (faculty == nullptr || faculty == DBNull::Value)
                throw gcnew InvalidOperationException("Enrollment is missing or dropped.");

            sqlCmd->CommandText =
                "INSERT INTO Grades (EnrollmentID, FacultyID, Letter, Score) "
                "VALUES (@enrollmentID, @facultyID, @letter, @score) "
                "ON DUPLICATE KEY UPDATE FacultyID = VALUES(FacultyID), "
                "Letter = VALUES(Letter), Score = VALUES(Score), GradedAt = CURRENT_TIMESTAMP";

            sqlCmd->Parameters->AddWithValue("@facultyID", faculty);
            sqlCmd->Parameters->AddWithValue("@letter", letter);
            sqlCmd->Parameters->AddWithValue("@score", score);
            sqlCmd->ExecuteNonQuery();

            // Completed enrollments are included in the GPA views.
            sqlCmd->CommandText =
                "UPDATE Enrollments SET Status = 'Completed' "
                "WHERE EnrollmentID = @enrollmentID";
            sqlCmd->Parameters->Clear();
            sqlCmd->Parameters->AddWithValue("@enrollmentID", enrollmentID);
            sqlCmd->ExecuteNonQuery();

            transaction->Commit();
            Console::WriteLine("Grade saved successfully.");
        }
        catch (Exception^)
        {
            transaction->Rollback();
            throw;
        }
    }
    finally
    {
        sqlConn->Close();
    }
}

// ----------------------------------------------------
// DELETE (soft delete), preserve academic records
// ----------------------------------------------------

void deleteStudent(int id)
{
    MySqlConnection^ sqlConn = getConnection();

    try
    {
        sqlConn->Open();
        MySqlCommand^ sqlCmd = gcnew MySqlCommand();
        sqlCmd->Connection = sqlConn;
        sqlCmd->CommandText =
            "UPDATE Students SET Status = 'Withdrawn' "
            "WHERE ID = @id AND Status IN ('Active', 'Deferred')";
        sqlCmd->Parameters->AddWithValue("@id", id);

        if (sqlCmd->ExecuteNonQuery() == 1)
            Console::WriteLine("Student withdrawn successfully.");
        else
            Console::WriteLine("No active or deferred student found.");
    }
    finally
    {
        sqlConn->Close();
    }
}

// ----------------------------------------------------
// COUNT STUDENTS, uses ExecuteScalar()
// ----------------------------------------------------

void countStudents()
{
    MySqlConnection^ sqlConn = getConnection();

    try
    {
        sqlConn->Open();
        MySqlCommand^ sqlCmd = gcnew MySqlCommand();
        sqlCmd->Connection = sqlConn;
        sqlCmd->CommandText = "SELECT COUNT(*) FROM Students";

        Object^ result = sqlCmd->ExecuteScalar();
        Console::WriteLine("Total Students: " + result->ToString());
    }
    finally
    {
        sqlConn->Close();
    }
}

// ----------------------------------------------------
// MAIN - standalone database test
// ----------------------------------------------------

int main(array<String^>^ args)
{
    Console::WriteLine("=== UARMS DATABASE TEST ===");

    try
    {
        // These read-only tests also work on an empty database.
        viewStudents();
        countStudents();

        // Run write tests only when explicitly requested.
        if (args->Length == 0 || args[0] != "--write-test")
        {
            Console::WriteLine("\nUse --write-test to insert test students after seeding.");
            return 0;
        }

        MySqlConnection^ sqlConn = getConnection();
        int programmeID = 0;
        int offeringID = 0;
        String^ letter = nullptr;

        try
        {
            sqlConn->Open();
            MySqlCommand^ sqlCmd = gcnew MySqlCommand();
            sqlCmd->Connection = sqlConn;
            sqlCmd->CommandText = "SELECT ProgrammeID FROM Programmes ORDER BY ProgrammeID LIMIT 1";
            Object^ programme = sqlCmd->ExecuteScalar();

            if (programme == nullptr)
            {
                Console::WriteLine("Seed a department and programme before running write tests.");
                return 0;
            }
            programmeID = Convert::ToInt32(programme);

            sqlCmd->CommandText =
                "SELECT o.OfferingID FROM CourseOfferings o "
                "JOIN ProgrammeCourses pc ON pc.CourseID = o.CourseID "
                "WHERE pc.ProgrammeID = @programmeID ORDER BY o.OfferingID LIMIT 1";
            sqlCmd->Parameters->AddWithValue("@programmeID", programmeID);
            Object^ offering = sqlCmd->ExecuteScalar();
            if (offering != nullptr)
                offeringID = Convert::ToInt32(offering);

            sqlCmd->Parameters->Clear();
            sqlCmd->CommandText =
                "SELECT Letter FROM GradeScale WHERE IsPass = 1 "
                "ORDER BY GradePoint DESC LIMIT 1";
            Object^ grade = sqlCmd->ExecuteScalar();
            if (grade != nullptr)
                letter = grade->ToString();
        }
        finally
        {
            sqlConn->Close();
        }

        // Unique test identifiers allow repeated runs without duplicate keys.
        String^ suffix = Guid::NewGuid().ToString("N")->Substring(0, 16);
        int id1 = addStudent("TEST-A-" + suffix, "Ama", "Mensah",
            "ama." + suffix + "@example.invalid", programmeID, 2028);
        int id2 = addStudent("TEST-B-" + suffix, "Kojo", "Asante",
            "kojo." + suffix + "@example.invalid", programmeID, 2028);

        Console::WriteLine("\n--- Students ---");
        viewStudents();

        if (offeringID != 0 && letter != nullptr)
        {
            int enrollmentID = enrollStudent(id1, offeringID);
            // A test score; the configured letter determines grade points.
            updateStudentGrade(enrollmentID, letter, 90.0);
            Console::WriteLine("\n--- After Grade Assignment ---");
            viewStudents();
        }
        else
        {
            Console::WriteLine("Seed a programme course offering and GradeScale to test grades.");
        }

        countStudents();
        deleteStudent(id2);
        Console::WriteLine("\n--- After Withdrawal ---");
        viewStudents();
        Console::WriteLine("Test records retained in the database.");
        return 0;
    }
    catch (Exception^ e)
    {
        Console::WriteLine("Database error: " + e->Message);
        return 1;
    }
}
