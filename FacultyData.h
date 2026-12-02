#pragma once
#include "DBConnection.h"
#include "UserSession.h"

using namespace System;
using namespace System::Data;
using namespace MySql::Data::MySqlClient;

namespace VSSUARMS {
    public ref class FacultyData sealed {
    private:
        int facultyID;

        DataTable^ Query(String^ sql, int offeringID, DateTime date) {
            MySqlConnection^ conn = DBConnection::GetConnection();
            try {
                conn->Open();
                MySqlCommand^ cmd = gcnew MySqlCommand(sql, conn);
                try {
                    if (sql->Contains("@faculty")) cmd->Parameters->AddWithValue("@faculty", facultyID);
                    if (sql->Contains("@offering")) cmd->Parameters->AddWithValue("@offering", offeringID);
                    if (sql->Contains("@date")) cmd->Parameters->AddWithValue("@date", date.Date);
                    MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(cmd);
                    try {
                        DataTable^ table = gcnew DataTable();
                        adapter->Fill(table);
                        return table;
                    }
                    finally { delete adapter; }
                }
                finally { delete cmd; }
            }
            finally { delete conn; }
        }

        // Validate both the enrollment and ownership of its offering before writing.
        // The caller holds a transaction so grade/attendance writes cannot race a drop.
        DateTime CheckEnrollment(MySqlConnection^ conn, MySqlTransaction^ tx, int enrollmentID, int offeringID) {
            MySqlCommand^ check = gcnew MySqlCommand(
                "SELECT e.EnrollmentDate FROM Enrollments e JOIN CourseOfferings o ON o.OfferingID=e.OfferingID "
                "WHERE e.EnrollmentID=@id AND o.OfferingID=@offering AND o.FacultyID=@faculty "
                "AND e.Status IN ('Enrolled','Completed') FOR UPDATE", conn, tx);
            try {
                check->Parameters->AddWithValue("@id", enrollmentID);
                check->Parameters->AddWithValue("@offering", offeringID);
                check->Parameters->AddWithValue("@faculty", facultyID);
                Object^ result = check->ExecuteScalar();
                if (result == nullptr || Convert::IsDBNull(result))
                    throw gcnew InvalidOperationException("This enrollment is not available to you.");
                return Convert::ToDateTime(result).Date;
            }
            finally { delete check; }
        }

    public:
        FacultyData(UserSession^ session) {
            if (session == nullptr || session->Role != "Faculty")
                throw gcnew UnauthorizedAccessException("Faculty access required.");
            facultyID = session->PersonID;
        }

        DataTable^ Offerings() {
            return Query("SELECT o.OfferingID, CONCAT(c.CourseCode,' | ',o.AcademicYear,' ',o.Semester,' | ',o.Section) AS DisplayName "
                "FROM CourseOfferings o JOIN Courses c ON c.CourseID=o.CourseID "
                "WHERE o.FacultyID=@faculty ORDER BY o.AcademicYear DESC, FIELD(o.Semester,'Summer','Spring','Fall'),c.CourseCode", 0, DateTime::Today);
        }

        DataTable^ GradeScale() {
            return Query("SELECT Letter FROM GradeScale ORDER BY GradePoint DESC, Letter", 0, DateTime::Today);
        }

        DataTable^ Scores(int offeringID) {
            return Query("SELECT e.EnrollmentID, s.StudentID, CONCAT(p.FirstName,' ',p.LastName) AS StudentName, "
                "e.Status AS EnrollmentStatus, g.Score, g.Letter FROM Enrollments e "
                "JOIN CourseOfferings o ON o.OfferingID=e.OfferingID JOIN Students s ON s.ID=e.StudentID "
                "JOIN Persons p ON p.ID=s.ID LEFT JOIN Grades g ON g.EnrollmentID=e.EnrollmentID "
                "WHERE o.FacultyID=@faculty AND o.OfferingID=@offering AND e.Status<>'Dropped' "
                "ORDER BY p.LastName,p.FirstName", offeringID, DateTime::Today);
        }

        DataTable^ Attendance(int offeringID, DateTime date) {
            return Query("SELECT e.EnrollmentID,s.StudentID,CONCAT(p.FirstName,' ',p.LastName) AS StudentName, "
                "a.Status AS AttendanceStatus FROM Enrollments e JOIN CourseOfferings o ON o.OfferingID=e.OfferingID "
                "JOIN Students s ON s.ID=e.StudentID JOIN Persons p ON p.ID=s.ID "
                "LEFT JOIN Attendance a ON a.EnrollmentID=e.EnrollmentID AND a.AttendanceDate=@date "
                "WHERE o.FacultyID=@faculty AND o.OfferingID=@offering AND e.Status<>'Dropped' AND e.EnrollmentDate<=@date "
                "ORDER BY p.LastName,p.FirstName", offeringID, date);
        }

        DataTable^ Students(int offeringID) {
            return Query("SELECT s.StudentID,CONCAT(p.FirstName,' ',p.LastName) AS StudentName, pr.Name AS Programme, "
                "s.YearGroup,p.Email,e.Status AS EnrollmentStatus FROM Enrollments e "
                "JOIN CourseOfferings o ON o.OfferingID=e.OfferingID JOIN Students s ON s.ID=e.StudentID "
                "JOIN Persons p ON p.ID=s.ID JOIN Programmes pr ON pr.ProgrammeID=s.ProgrammeID "
                "WHERE o.FacultyID=@faculty AND o.OfferingID=@offering AND e.Status<>'Dropped' "
                "ORDER BY p.LastName,p.FirstName", offeringID, DateTime::Today);
        }

        DataTable^ Bio() {
            return Query("SELECT CONCAT(p.FirstName,' ',p.LastName) AS FullName, f.StaffID,f.Rank,d.Name AS Department, "
                "p.Email,p.Contact,p.DOB FROM Faculty f JOIN Persons p ON p.ID=f.ID "
                "JOIN Departments d ON d.DepartmentID=f.DepartmentID WHERE f.ID=@faculty", 0, DateTime::Today);
        }

        // A saved final grade is included in transcript/CGPA once enrollment is Completed.
        void SaveGrade(int offeringID, int enrollmentID, Decimal score, String^ letter) {
            if (score < Decimal::Zero || score > Decimal(100) || String::IsNullOrWhiteSpace(letter))
                throw gcnew ArgumentException("Enter a score from 0 to 100 and a grade.");
            MySqlConnection^ conn = DBConnection::GetConnection();
            try {
                conn->Open();
                MySqlTransaction^ tx = conn->BeginTransaction();
                try {
                    try {
                        CheckEnrollment(conn, tx, enrollmentID, offeringID);
                        MySqlCommand^ cmd = gcnew MySqlCommand(
                            "INSERT INTO Grades (EnrollmentID,FacultyID,Score,Letter) VALUES (@id,@faculty,@score,@letter) "
                            "ON DUPLICATE KEY UPDATE FacultyID=VALUES(FacultyID),Score=VALUES(Score),Letter=VALUES(Letter),GradedAt=CURRENT_TIMESTAMP", conn, tx);
                        try {
                            cmd->Parameters->AddWithValue("@id", enrollmentID);
                            cmd->Parameters->AddWithValue("@faculty", facultyID);
                            cmd->Parameters->AddWithValue("@score", score);
                            cmd->Parameters->AddWithValue("@letter", letter);
                            cmd->ExecuteNonQuery();
                        }
                        finally { delete cmd; }
                        MySqlCommand^ complete = gcnew MySqlCommand("UPDATE Enrollments SET Status='Completed' WHERE EnrollmentID=@id", conn, tx);
                        try {
                            complete->Parameters->AddWithValue("@id", enrollmentID);
                            complete->ExecuteNonQuery();
                        }
                        finally { delete complete; }
                        tx->Commit();
                    }
                    catch (Exception^) { tx->Rollback(); throw; }
                }
                finally { delete tx; }
            }
            finally { delete conn; }
        }

        void SaveAttendance(int offeringID, int enrollmentID, DateTime date, String^ status) {
            if (date.Date > DateTime::Today || (status != "Present" && status != "Absent" && status != "Late" && status != "Excused"))
                throw gcnew ArgumentException("Choose a valid date and attendance status.");
            MySqlConnection^ conn = DBConnection::GetConnection();
            try {
                conn->Open();
                MySqlTransaction^ tx = conn->BeginTransaction();
                try {
                    try {
                        if (date.Date < CheckEnrollment(conn, tx, enrollmentID, offeringID))
                            throw gcnew ArgumentException("Attendance cannot precede enrollment.");
                        MySqlCommand^ cmd = gcnew MySqlCommand(
                            "INSERT INTO Attendance (EnrollmentID,AttendanceDate,Status,FacultyID) "
                            "SELECT e.EnrollmentID,@date,@status,@faculty FROM Enrollments e "
                            "WHERE e.EnrollmentID=@id AND e.EnrollmentDate<=@date "
                            "ON DUPLICATE KEY UPDATE Status=VALUES(Status),FacultyID=VALUES(FacultyID),RecordedAt=CURRENT_TIMESTAMP", conn, tx);
                        try {
                            cmd->Parameters->AddWithValue("@id", enrollmentID);
                            cmd->Parameters->AddWithValue("@date", date.Date);
                            cmd->Parameters->AddWithValue("@status", status);
                            cmd->Parameters->AddWithValue("@faculty", facultyID);
                            cmd->ExecuteNonQuery();
                        }
                        finally { delete cmd; }
                        tx->Commit();
                    }
                    catch (Exception^) { tx->Rollback(); throw; }
                }
                finally { delete tx; }
            }
            finally { delete conn; }
        }
    };
}
