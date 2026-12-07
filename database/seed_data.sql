-- phpMyAdmin-style SQL seed data
-- Import schema.sql first. Intended for an empty uarms database.
-- Fictional records; course mappings, shortened curricula, fee amounts, grade points
-- and graduation thresholds are demonstration values, not university policy.
-- Demo login password: UarmsDemo!2026 (local testing only).
-- PasswordHash format: pbkdf2-sha256$iterations$salt_hex$hash_hex.
-- Login code must verify this format; current hard-coded login does not.

SET SQL_MODE = 'NO_AUTO_VALUE_ON_ZERO';
START TRANSACTION;
SET time_zone = '+00:00';

/*!40101 SET @OLD_CHARACTER_SET_CLIENT=@@CHARACTER_SET_CLIENT */;
/*!40101 SET @OLD_CHARACTER_SET_RESULTS=@@CHARACTER_SET_RESULTS */;
/*!40101 SET @OLD_COLLATION_CONNECTION=@@COLLATION_CONNECTION */;
/*!40101 SET NAMES utf8mb4 */;

--
-- Database: `uarms`
--
USE `uarms`;

-- --------------------------------------------------------
--
-- Dumping data for table `Departments`
--
INSERT INTO `Departments` (`DepartmentID`, `Name`) VALUES
(1, 'Computer Science and Information Systems'),
(2, 'Business Administration'),
(3, 'Engineering'),
(4, 'Humanities and Social Sciences');

-- --------------------------------------------------------
--
-- Dumping data for table `Programmes`
--
INSERT INTO `Programmes` (`ProgrammeID`, `DepartmentID`, `Name`, `ProgrammeCode`, `ProgrammeType`, `RequiredCredits`) VALUES
(1, 1, 'Computer Science', 'BSC-CS', 'BSc', 4.50),
(2, 1, 'Management Information Systems', 'BSC-MIS', 'BSc', 3.00),
(3, 2, 'Business Administration', 'BSC-BA', 'BSc', 3.00),
(4, 3, 'Computer Engineering', 'BSC-CE', 'BSc', 3.50);

-- --------------------------------------------------------
--
-- Dumping data for table `Persons`
--
INSERT INTO `Persons` (`ID`, `FirstName`, `LastName`, `DOB`, `Contact`, `Email`, `Role`) VALUES
(1, 'Ama', 'Mensah', '2004-02-14', NULL, 'ama.mensah.1@example.invalid', 'Student'),
(2, 'Kojo', 'Asante', '2003-09-21', NULL, 'kojo.asante.2@example.invalid', 'Student'),
(3, 'Abena', 'Owusu', '2006-01-18', NULL, 'abena.owusu.3@example.invalid', 'Student'),
(4, 'Kwame', 'Boateng', '2005-11-03', NULL, 'kwame.boateng.4@example.invalid', 'Student'),
(5, 'Aisha', 'Yakubu', '2004-06-30', NULL, 'aisha.yakubu.5@example.invalid', 'Student'),
(6, 'Kofi', 'Addo', '2004-08-10', NULL, 'kofi.addo.6@example.invalid', 'Student'),
(7, 'Nana', 'Ofori', '2005-05-12', NULL, 'nana.ofori.7@example.invalid', 'Student'),
(8, 'Esi', 'Arthur', '2005-02-01', NULL, 'esi.arthur.8@example.invalid', 'Student'),
(9, 'Tariq', 'Ali', '2006-04-07', NULL, 'tariq.ali.9@example.invalid', 'Student'),
(10, 'Efua', 'Adu', '2006-08-22', NULL, 'efua.adu.10@example.invalid', 'Student'),
(11, 'Yaw', 'Darko', '2007-07-16', NULL, 'yaw.darko.11@example.invalid', 'Student'),
(12, 'Akosua', 'Bediako', '2003-04-24', NULL, 'akosua.bediako.12@example.invalid', 'Student'),
(101, 'Daniel', 'Agyeman', '1980-06-10', NULL, 'daniel.agyeman.101@example.invalid', 'Faculty'),
(102, 'Linda', 'Amoako', '1989-03-05', NULL, 'linda.amoako.102@example.invalid', 'Faculty'),
(103, 'Samuel', 'Tetteh', '1986-01-22', NULL, 'samuel.tetteh.103@example.invalid', 'Faculty'),
(104, 'Mariam', 'Sule', '1983-07-15', NULL, 'mariam.sule.104@example.invalid', 'Faculty'),
(105, 'Eric', 'Appiah', '1987-09-12', NULL, 'eric.appiah.105@example.invalid', 'Faculty'),
(106, 'Grace', 'Amankwah', '1985-11-09', NULL, 'grace.amankwah.106@example.invalid', 'Faculty'),
(201, 'Ruth', 'Adjei', '1982-08-03', NULL, 'ruth.adjei.201@example.invalid', 'Admin'),
(202, 'Joseph', 'Bonsu', '1990-10-21', NULL, 'joseph.bonsu.202@example.invalid', 'Admin');

-- --------------------------------------------------------
--
-- Dumping data for table `Students`
--
INSERT INTO `Students` (`ID`, `StudentID`, `ProgrammeID`, `YearGroup`, `EnrollmentDate`, `StudentPhoto`, `Status`) VALUES
(1, 'S2022001', 1, 2026, '2022-08-24', NULL, 'Active'),
(2, 'S2022002', 1, 2026, '2022-08-24', NULL, 'Active'),
(3, 'S2024001', 1, 2028, '2024-08-24', NULL, 'Active'),
(4, 'S2024002', 1, 2028, '2024-08-24', NULL, 'Active'),
(5, 'S2023001', 2, 2027, '2023-08-24', NULL, 'Active'),
(6, 'S2022003', 2, 2026, '2022-08-24', NULL, 'Active'),
(7, 'S2024003', 3, 2028, '2024-08-24', NULL, 'Active'),
(8, 'S2023002', 3, 2027, '2023-08-24', NULL, 'Deferred'),
(9, 'S2024004', 4, 2028, '2024-08-24', NULL, 'Active'),
(10, 'S2025001', 4, 2029, '2025-08-24', NULL, 'Withdrawn'),
(11, 'S2026001', 1, 2030, '2026-08-24', NULL, 'Active'),
(12, 'S2021001', 2, 2025, '2021-08-24', NULL, 'Graduated');

-- --------------------------------------------------------
--
-- Dumping data for table `Faculty`
--
INSERT INTO `Faculty` (`ID`, `StaffID`, `DepartmentID`, `Rank`) VALUES
(101, 'F001', 1, 'Senior Lecturer'),
(102, 'F002', 1, 'Lecturer'),
(103, 'F003', 1, 'Lecturer'),
(104, 'F004', 2, 'Senior Lecturer'),
(105, 'F005', 3, 'Lecturer'),
(106, 'F006', 4, 'Lecturer');

-- --------------------------------------------------------
--
-- Dumping data for table `Admins`
--
INSERT INTO `Admins` (`ID`, `StaffID`, `Role`) VALUES
(201, 'A001', 'Registrar'),
(202, 'A002', 'Academic Records Officer');

-- --------------------------------------------------------
--
-- Dumping data for table `Users`
--
INSERT INTO `Users` (`PersonID`, `Username`, `PasswordHash`, `IsActive`) VALUES
(3, 'student.demo', 'pbkdf2-sha256$600000$9de2ffcb64597b985f5903555486ca82$2bd66d363b4d9a32d9c8342b77afe69ca29342859bc5a0d7edde8083a4303d76', 1),
(101, 'faculty.demo', 'pbkdf2-sha256$600000$b2d088bed767eb2bf8980aa4610b4f7e$53baadf748ae53d6b117c46dab473981a255cb4a6c4ce14ec637a4c425ebb27a', 1),
(201, 'admin.demo', 'pbkdf2-sha256$600000$35d72b6fbebd6a9cc8e94b40355c113c$3d048942193aaee0286d62534f5f277f7b2675698621c520188051d90a3748b1', 1),
(10, 'withdrawn.demo', 'pbkdf2-sha256$600000$7b4528d57014884bf53d8ed362c017af$6446a6c9278cd5aa44fe242130764b68f39e4db758bb6004cfaff4607bd314f7', 0);

-- --------------------------------------------------------
--
-- Dumping data for table `Courses`
--
INSERT INTO `Courses` (`CourseID`, `DepartmentID`, `CourseCode`, `CourseName`, `Credits`, `IsActive`) VALUES
(1, 1, 'CS313', 'Intermediate Computer Programming', 1.00, 1),
(2, 1, 'CS341', 'Web Technologies', 1.00, 1),
(3, 1, 'CS456', 'Algorithm Design and Analysis', 1.00, 1),
(4, 1, 'CS330', 'Hardware and Systems Fundamentals', 0.50, 1),
(5, 4, 'SOAN411', 'Leadership Seminar IV', 1.00, 1),
(6, 1, 'MIS-DEMO1', 'Information Systems Management', 1.00, 1),
(7, 1, 'MIS-DEMO2', 'Database Management', 1.00, 1),
(8, 2, 'BA-DEMO1', 'Principles of Management', 1.00, 1),
(9, 2, 'BA-DEMO2', 'Financial Accounting', 1.00, 1),
(10, 3, 'CE-DEMO1', 'Digital Systems', 1.00, 1),
(11, 3, 'CE-DEMO2', 'Computer Architecture', 1.00, 1),
(12, 3, 'CE-DEMO3', 'Engineering Laboratory', 0.50, 1);

-- --------------------------------------------------------
--
-- Dumping data for table `ProgrammeCourses`
--
INSERT INTO `ProgrammeCourses` (`ProgrammeID`, `CourseID`, `Level`, `IsRequired`) VALUES
(1, 1, 300, 1),
(1, 2, 300, 1),
(1, 3, 300, 1),
(1, 4, 300, 1),
(1, 5, 400, 1),
(2, 6, 300, 1),
(2, 7, 300, 1),
(2, 5, 400, 1),
(3, 8, 300, 1),
(3, 9, 300, 1),
(3, 5, 400, 1),
(4, 10, 300, 1),
(4, 11, 300, 1),
(4, 12, 300, 1),
(4, 5, 400, 1);

-- --------------------------------------------------------
--
-- Dumping data for table `CourseOfferings`
--
INSERT INTO `CourseOfferings` (`OfferingID`, `CourseID`, `FacultyID`, `AcademicYear`, `Semester`, `Section`, `Credits`) VALUES
(1, 5, 106, '2024/2025', 'Spring', 'A', 1.00),
(2, 6, 102, '2024/2025', 'Spring', 'A', 1.00),
(3, 7, 103, '2024/2025', 'Spring', 'A', 1.00),
(4, 1, 101, '2025/2026', 'Fall', 'A', 1.00),
(5, 2, 102, '2025/2026', 'Fall', 'A', 1.00),
(6, 3, 101, '2025/2026', 'Fall', 'A', 1.00),
(7, 4, 103, '2025/2026', 'Fall', 'A', 0.50),
(8, 5, 106, '2025/2026', 'Fall', 'A', 1.00),
(9, 6, 102, '2025/2026', 'Fall', 'A', 1.00),
(10, 7, 103, '2025/2026', 'Fall', 'A', 1.00),
(11, 8, 104, '2025/2026', 'Fall', 'A', 1.00),
(12, 9, 104, '2025/2026', 'Fall', 'A', 1.00),
(13, 10, 105, '2025/2026', 'Fall', 'A', 1.00),
(14, 11, 105, '2025/2026', 'Fall', 'A', 1.00),
(15, 12, 105, '2025/2026', 'Fall', 'A', 0.50),
(16, 1, 101, '2025/2026', 'Spring', 'A', 1.00),
(17, 2, 102, '2025/2026', 'Spring', 'A', 1.00),
(18, 3, 101, '2025/2026', 'Spring', 'A', 1.00),
(19, 4, 103, '2025/2026', 'Spring', 'A', 0.50),
(20, 5, 106, '2025/2026', 'Spring', 'A', 1.00),
(21, 6, 102, '2025/2026', 'Spring', 'A', 1.00),
(22, 7, 103, '2025/2026', 'Spring', 'A', 1.00),
(23, 8, 104, '2025/2026', 'Spring', 'A', 1.00),
(24, 9, 104, '2025/2026', 'Spring', 'A', 1.00),
(25, 10, 105, '2025/2026', 'Spring', 'A', 1.00),
(26, 11, 105, '2025/2026', 'Spring', 'A', 1.00),
(27, 12, 105, '2025/2026', 'Spring', 'A', 0.50),
(28, 1, 101, '2026/2027', 'Fall', 'A', 1.00),
(29, 2, 102, '2026/2027', 'Fall', 'A', 1.00),
(30, 3, 101, '2026/2027', 'Fall', 'A', 1.00),
(31, 4, 103, '2026/2027', 'Fall', 'A', 0.50),
(32, 5, 106, '2026/2027', 'Fall', 'A', 1.00),
(33, 6, 102, '2026/2027', 'Fall', 'A', 1.00),
(34, 7, 103, '2026/2027', 'Fall', 'A', 1.00),
(35, 8, 104, '2026/2027', 'Fall', 'A', 1.00),
(36, 9, 104, '2026/2027', 'Fall', 'A', 1.00),
(37, 10, 105, '2026/2027', 'Fall', 'A', 1.00),
(38, 11, 105, '2026/2027', 'Fall', 'A', 1.00),
(39, 12, 105, '2026/2027', 'Fall', 'A', 0.50);

-- --------------------------------------------------------
--
-- Dumping data for table `GradeScale`
--
INSERT INTO `GradeScale` (`Letter`, `GradePoint`, `IsPass`) VALUES
('A+', 4.00, 1),
('A', 4.00, 1),
('B+', 3.50, 1),
('B', 3.00, 1),
('C+', 2.50, 1),
('C', 2.00, 1),
('D+', 1.50, 1),
('D', 1.00, 1),
('E', 0.00, 0);

-- --------------------------------------------------------
--
-- Dumping data for table `DegreeClassifications`
--
INSERT INTO `DegreeClassifications` (`ClassificationID`, `Name`, `MinimumCGPA`) VALUES
(1, 'First Class', 3.60),
(2, 'Second Class Upper', 3.00),
(3, 'Second Class Lower', 2.50),
(4, 'Third Class', 2.00);

-- --------------------------------------------------------
--
-- Dumping data for table `Enrollments`
--
INSERT INTO `Enrollments` (`EnrollmentID`, `StudentID`, `OfferingID`, `EnrollmentDate`, `Status`) VALUES
(1, 1, 4, '2025-09-01', 'Completed'),
(2, 1, 5, '2025-09-01', 'Completed'),
(3, 1, 6, '2025-09-01', 'Completed'),
(4, 1, 19, '2026-01-15', 'Completed'),
(5, 1, 20, '2026-01-15', 'Completed'),
(6, 2, 4, '2025-09-01', 'Completed'),
(7, 2, 5, '2025-09-01', 'Completed'),
(8, 2, 6, '2025-09-01', 'Completed'),
(9, 2, 19, '2026-01-15', 'Completed'),
(10, 2, 20, '2026-01-15', 'Completed'),
(11, 3, 16, '2026-01-15', 'Completed'),
(12, 3, 17, '2026-01-15', 'Completed'),
(13, 4, 16, '2026-01-15', 'Completed'),
(14, 4, 19, '2026-01-15', 'Completed'),
(15, 5, 21, '2026-01-15', 'Completed'),
(16, 6, 21, '2026-01-15', 'Completed'),
(17, 6, 22, '2026-01-15', 'Completed'),
(18, 6, 20, '2026-01-15', 'Completed'),
(19, 7, 23, '2026-01-15', 'Completed'),
(20, 8, 23, '2026-01-15', 'Completed'),
(21, 8, 24, '2026-01-15', 'Completed'),
(22, 9, 25, '2026-01-15', 'Completed'),
(23, 9, 27, '2026-01-15', 'Completed'),
(24, 10, 25, '2026-01-15', 'Completed'),
(25, 3, 30, '2026-09-01', 'Enrolled'),
(26, 3, 31, '2026-09-01', 'Enrolled'),
(27, 4, 29, '2026-09-01', 'Enrolled'),
(28, 4, 30, '2026-09-01', 'Enrolled'),
(29, 5, 34, '2026-09-01', 'Enrolled'),
(30, 5, 32, '2026-09-01', 'Enrolled'),
(31, 7, 36, '2026-09-01', 'Enrolled'),
(32, 7, 32, '2026-09-01', 'Enrolled'),
(33, 9, 38, '2026-09-01', 'Enrolled'),
(34, 9, 32, '2026-09-01', 'Enrolled'),
(35, 4, 32, '2026-09-01', 'Dropped'),
(36, 12, 2, '2025-01-15', 'Completed'),
(37, 12, 3, '2025-01-15', 'Completed'),
(38, 12, 1, '2025-01-15', 'Completed');

-- --------------------------------------------------------
--
-- Dumping data for table `Grades`
--
INSERT INTO `Grades` (`EnrollmentID`, `FacultyID`, `Score`, `Letter`, `GradedAt`) VALUES
(1, 101, 92, 'A+', '2025-12-18 12:00:00'),
(2, 102, 92, 'A+', '2025-12-18 12:00:00'),
(3, 101, 84, 'A', '2025-12-18 12:00:00'),
(4, 103, 92, 'A+', '2026-05-15 12:00:00'),
(5, 106, 92, 'A+', '2026-05-15 12:00:00'),
(6, 101, 76, 'B+', '2025-12-18 12:00:00'),
(7, 102, 84, 'A', '2025-12-18 12:00:00'),
(8, 101, 35, 'E', '2025-12-18 12:00:00'),
(9, 103, 76, 'B+', '2026-05-15 12:00:00'),
(10, 106, 92, 'A+', '2026-05-15 12:00:00'),
(11, 101, 84, 'A', '2026-05-15 12:00:00'),
(12, 102, 92, 'A+', '2026-05-15 12:00:00'),
(13, 101, 60, 'C', '2026-05-15 12:00:00'),
(14, 103, 76, 'B+', '2026-05-15 12:00:00'),
(15, 102, 84, 'A', '2026-05-15 12:00:00'),
(16, 102, 76, 'B+', '2026-05-15 12:00:00'),
(17, 103, 84, 'A', '2026-05-15 12:00:00'),
(18, 106, 76, 'B+', '2026-05-15 12:00:00'),
(19, 104, 92, 'A+', '2026-05-15 12:00:00'),
(20, 104, 76, 'B+', '2026-05-15 12:00:00'),
(21, 104, 68, 'C+', '2026-05-15 12:00:00'),
(22, 105, 84, 'A', '2026-05-15 12:00:00'),
(23, 105, 92, 'A+', '2026-05-15 12:00:00'),
(24, 105, 60, 'C', '2026-05-15 12:00:00'),
(36, 102, 92, 'A+', '2025-05-15 12:00:00'),
(37, 103, 92, 'A+', '2025-05-15 12:00:00'),
(38, 106, 84, 'A', '2025-05-15 12:00:00');

-- --------------------------------------------------------
--
-- Dumping data for table `Fees`
--
INSERT INTO `Fees` (`FeeID`, `StudentID`, `AcademicYear`, `Semester`, `Description`, `Amount`, `AmountPaid`, `Currency`, `DueDate`) VALUES
(1, 1, '2025/2026', 'Spring', 'Tuition (demo)', 12000.00, 12000.00, 'GHS', '2026-02-15'),
(2, 2, '2025/2026', 'Spring', 'Tuition (demo)', 12000.00, 6000.00, 'GHS', '2026-02-15'),
(3, 3, '2025/2026', 'Spring', 'Tuition (demo)', 12000.00, 12000.00, 'GHS', '2026-02-15'),
(4, 4, '2025/2026', 'Spring', 'Tuition (demo)', 12000.00, 12000.00, 'GHS', '2026-02-15'),
(5, 5, '2025/2026', 'Spring', 'Tuition (demo)', 12000.00, 12000.00, 'GHS', '2026-02-15'),
(6, 6, '2025/2026', 'Spring', 'Tuition (demo)', 12000.00, 12000.00, 'GHS', '2026-02-15'),
(7, 7, '2025/2026', 'Spring', 'Tuition (demo)', 12000.00, 12000.00, 'GHS', '2026-02-15'),
(8, 8, '2025/2026', 'Spring', 'Tuition (demo)', 12000.00, 6000.00, 'GHS', '2026-02-15'),
(9, 9, '2025/2026', 'Spring', 'Tuition (demo)', 12000.00, 12000.00, 'GHS', '2026-02-15'),
(10, 10, '2025/2026', 'Spring', 'Tuition (demo)', 12000.00, 6000.00, 'GHS', '2026-02-15'),
(11, 12, '2024/2025', 'Spring', 'Tuition (demo)', 12000.00, 12000.00, 'GHS', '2025-02-15'),
(12, 3, '2026/2027', 'Fall', 'Tuition (demo)', 12000.00, 12000, 'GHS', '2026-10-01'),
(13, 4, '2026/2027', 'Fall', 'Tuition (demo)', 12000.00, 5000, 'GHS', '2026-10-01'),
(14, 5, '2026/2027', 'Fall', 'Tuition (demo)', 12000.00, 0, 'GHS', '2026-10-01'),
(15, 7, '2026/2027', 'Fall', 'Tuition (demo)', 12000.00, 12000, 'GHS', '2026-10-01'),
(16, 9, '2026/2027', 'Fall', 'Tuition (demo)', 12000.00, 8000, 'GHS', '2026-10-01'),
(17, 11, '2026/2027', 'Fall', 'Tuition (demo)', 12000.00, 0, 'GHS', '2026-10-01');

-- --------------------------------------------------------
--
-- Dumping data for table `Transcripts`
--
INSERT INTO `Transcripts` (`TranscriptID`, `StudentID`, `AdminID`, `GeneratedDate`) VALUES
(1, 1, 201, '2026-06-01 10:00:00'),
(2, 6, 202, '2026-06-01 11:00:00'),
(3, 12, 201, '2025-06-01 09:30:00');

COMMIT;

/*!40101 SET CHARACTER_SET_CLIENT=@OLD_CHARACTER_SET_CLIENT */;
/*!40101 SET CHARACTER_SET_RESULTS=@OLD_CHARACTER_SET_RESULTS */;
/*!40101 SET COLLATION_CONNECTION=@OLD_COLLATION_CONNECTION */;
