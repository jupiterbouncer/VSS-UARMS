-- Read-only checks using the seeded demonstration records.
USE uarms;

-- 1. Abena Owusu's current course registration (internal person ID 3).
SELECT e.EnrollmentID, c.CourseCode, o.OfferingID, o.FacultyID,
       o.AcademicYear, o.Semester, e.Status
FROM Enrollments e JOIN CourseOfferings o ON o.OfferingID = e.OfferingID
JOIN Courses c ON c.CourseID = o.CourseID
WHERE e.StudentID = 3 AND o.AcademicYear = '2026/2027' AND o.Semester = 'Fall';

-- 2. Faculty attendance saved for Abena (offering 30 / enrollment 25).
SELECT a.EnrollmentID, a.AttendanceDate, a.Status, a.FacultyID
FROM Attendance a JOIN Enrollments e ON e.EnrollmentID = a.EnrollmentID
WHERE e.StudentID = 3 AND e.OfferingID = 30;

-- 3. Grade and transcript after finalising enrollment 25.
SELECT g.EnrollmentID, g.Score, g.Letter, e.Status, g.FacultyID
FROM Grades g JOIN Enrollments e ON e.EnrollmentID = g.EnrollmentID
WHERE e.EnrollmentID = 25;
SELECT CourseCode, Score, Letter, GradePoint FROM vw_transcript WHERE PersonID = 3;
SELECT StudentName, CGPA, EarnedCredits FROM vw_student_cgpa WHERE PersonID = 3;

-- 4. Rows where a lecturer's recorded grade/attendance does not match the offering owner.
SELECT g.EnrollmentID, g.FacultyID, o.FacultyID AS AssignedFaculty
FROM Grades g JOIN Enrollments e ON e.EnrollmentID = g.EnrollmentID
JOIN CourseOfferings o ON o.OfferingID = e.OfferingID
WHERE g.FacultyID <> o.FacultyID;
SELECT a.EnrollmentID, a.FacultyID, o.FacultyID AS AssignedFaculty
FROM Attendance a JOIN Enrollments e ON e.EnrollmentID = a.EnrollmentID
JOIN CourseOfferings o ON o.OfferingID = e.OfferingID
WHERE a.FacultyID <> o.FacultyID;

-- 5. Reports for the admin member.
SELECT StudentID, StudentName, Programme, CGPA, EarnedCredits, GraduatingClass
FROM vw_graduation_candidates ORDER BY StudentName;
SELECT StudentID, AcademicYear, Semester, Description, Amount, AmountPaid, Balance, Status
FROM vw_fee_balances ORDER BY StudentID, AcademicYear, Semester;

-- 6. Grade and enrollment consistency.
SELECT e.EnrollmentID, e.Status, g.Letter
FROM Enrollments e
LEFT JOIN Grades g ON g.EnrollmentID = e.EnrollmentID
WHERE (e.Status = 'Completed' AND g.EnrollmentID IS NULL)
   OR (e.Status <> 'Completed' AND g.EnrollmentID IS NOT NULL);

-- 7. Verify database objects.
SELECT TABLE_TYPE, COUNT(*) AS Total
FROM information_schema.TABLES
WHERE TABLE_SCHEMA = 'uarms'
GROUP BY TABLE_TYPE;