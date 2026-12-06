-- phpMyAdmin-style SQL schema
-- Database structure only (no seed data)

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
CREATE DATABASE IF NOT EXISTS `uarms` DEFAULT CHARACTER SET utf8mb4 COLLATE utf8mb4_general_ci;
USE `uarms`;

-- --------------------------------------------------------
--
-- Table structure for table `Departments`
--
CREATE TABLE `Departments` (
  `DepartmentID` int(11) NOT NULL,
  `Name` varchar(150) NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `Programmes`
--
CREATE TABLE `Programmes` (
  `ProgrammeID` int(11) NOT NULL,
  `DepartmentID` int(11) NOT NULL,
  `Name` varchar(150) NOT NULL,
  `ProgrammeCode` varchar(20) NOT NULL,
  `ProgrammeType` varchar(30) NOT NULL,
  `RequiredCredits` decimal(6,2) DEFAULT NULL CHECK (`RequiredCredits` > 0)
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `Persons`
--
CREATE TABLE `Persons` (
  `ID` int(11) NOT NULL,
  `FirstName` varchar(50) NOT NULL,
  `LastName` varchar(50) NOT NULL,
  `DOB` date DEFAULT NULL,
  `Contact` varchar(30) DEFAULT NULL,
  `Email` varchar(150) NOT NULL,
  `Role` enum('Student','Faculty','Admin') NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `Students`
--
CREATE TABLE `Students` (
  `ID` int(11) NOT NULL,
  `StudentID` varchar(30) NOT NULL,
  `ProgrammeID` int(11) NOT NULL,
  `YearGroup` smallint(5) unsigned NOT NULL,
  `EnrollmentDate` date NOT NULL,
  `StudentPhoto` longblob DEFAULT NULL,
  `Status` enum('Active','Deferred','Withdrawn','Graduated') NOT NULL DEFAULT 'Active'
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `Faculty`
--
CREATE TABLE `Faculty` (
  `ID` int(11) NOT NULL,
  `StaffID` varchar(30) NOT NULL,
  `DepartmentID` int(11) NOT NULL,
  `Rank` varchar(100) NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `Admins`
--
CREATE TABLE `Admins` (
  `ID` int(11) NOT NULL,
  `StaffID` varchar(30) NOT NULL,
  `Role` varchar(100) NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `Users`
--
CREATE TABLE `Users` (
  `PersonID` int(11) NOT NULL,
  `Username` varchar(100) NOT NULL,
  `PasswordHash` varchar(255) NOT NULL,
  `IsActive` tinyint(1) NOT NULL DEFAULT 1
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `Courses`
--
CREATE TABLE `Courses` (
  `CourseID` int(11) NOT NULL,
  `DepartmentID` int(11) NOT NULL,
  `CourseCode` varchar(20) NOT NULL,
  `CourseName` varchar(150) NOT NULL,
  `Credits` decimal(5,2) NOT NULL CHECK (`Credits` > 0),
  `IsActive` tinyint(1) NOT NULL DEFAULT 1
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `ProgrammeCourses`
--
CREATE TABLE `ProgrammeCourses` (
  `ProgrammeID` int(11) NOT NULL,
  `CourseID` int(11) NOT NULL,
  `Level` smallint(5) unsigned NOT NULL CHECK (`Level` IN (100,200,300,400)),
  `IsRequired` tinyint(1) NOT NULL DEFAULT 1
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `CourseOfferings`
--
CREATE TABLE `CourseOfferings` (
  `OfferingID` int(11) NOT NULL,
  `CourseID` int(11) NOT NULL,
  `FacultyID` int(11) NOT NULL,
  `AcademicYear` varchar(9) NOT NULL,
  `Semester` enum('Fall','Spring','Summer') NOT NULL,
  `Section` varchar(10) NOT NULL DEFAULT 'A',
  `Credits` decimal(5,2) NOT NULL CHECK (`Credits` > 0)
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `Enrollments`
--
CREATE TABLE `Enrollments` (
  `EnrollmentID` int(11) NOT NULL,
  `StudentID` int(11) NOT NULL,
  `OfferingID` int(11) NOT NULL,
  `EnrollmentDate` date NOT NULL,
  `Status` enum('Enrolled','Completed','Dropped') NOT NULL DEFAULT 'Enrolled'
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `GradeScale`
--
CREATE TABLE `GradeScale` (
  `Letter` varchar(5) NOT NULL,
  `GradePoint` decimal(4,2) NOT NULL CHECK (`GradePoint` >= 0),
  `IsPass` tinyint(1) NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `Grades`
--
CREATE TABLE `Grades` (
  `EnrollmentID` int(11) NOT NULL,
  `FacultyID` int(11) NOT NULL,
  `Score` decimal(5,2) DEFAULT NULL CHECK (`Score` BETWEEN 0 AND 100),
  `Letter` varchar(5) NOT NULL,
  `GradedAt` datetime NOT NULL DEFAULT CURRENT_TIMESTAMP
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `Fees`
--
CREATE TABLE `Fees` (
  `FeeID` int(11) NOT NULL,
  `StudentID` int(11) NOT NULL,
  `AcademicYear` varchar(9) NOT NULL,
  `Semester` enum('Fall','Spring','Summer') NOT NULL,
  `Description` varchar(150) NOT NULL,
  `Amount` decimal(12,2) NOT NULL CHECK (`Amount` > 0),
  `AmountPaid` decimal(12,2) NOT NULL DEFAULT 0 CHECK (`AmountPaid` >= 0 AND `AmountPaid` <= `Amount`),
  `Currency` char(3) NOT NULL DEFAULT 'GHS',
  `DueDate` date DEFAULT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `Transcripts`
--
CREATE TABLE `Transcripts` (
  `TranscriptID` int(11) NOT NULL,
  `StudentID` int(11) NOT NULL,
  `AdminID` int(11) NOT NULL,
  `GeneratedDate` datetime NOT NULL DEFAULT CURRENT_TIMESTAMP
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

-- --------------------------------------------------------
--
-- Table structure for table `DegreeClassifications`
--
CREATE TABLE `DegreeClassifications` (
  `ClassificationID` int(11) NOT NULL,
  `Name` varchar(100) NOT NULL,
  `MinimumCGPA` decimal(4,2) NOT NULL CHECK (`MinimumCGPA` >= 0)
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Indexes for dumped tables
--
ALTER TABLE `Departments` ADD PRIMARY KEY (`DepartmentID`), ADD UNIQUE KEY `uq_department_name` (`Name`);
ALTER TABLE `Programmes` ADD PRIMARY KEY (`ProgrammeID`), ADD UNIQUE KEY `uq_programme_code` (`ProgrammeCode`), ADD KEY `idx_programme_department` (`DepartmentID`);
ALTER TABLE `Persons` ADD PRIMARY KEY (`ID`), ADD UNIQUE KEY `uq_person_email` (`Email`);
ALTER TABLE `Students` ADD PRIMARY KEY (`ID`), ADD UNIQUE KEY `uq_student_number` (`StudentID`), ADD KEY `idx_student_programme` (`ProgrammeID`);
ALTER TABLE `Faculty` ADD PRIMARY KEY (`ID`), ADD UNIQUE KEY `uq_faculty_staff` (`StaffID`), ADD KEY `idx_faculty_department` (`DepartmentID`);
ALTER TABLE `Admins` ADD PRIMARY KEY (`ID`), ADD UNIQUE KEY `uq_admin_staff` (`StaffID`);
ALTER TABLE `Users` ADD PRIMARY KEY (`PersonID`), ADD UNIQUE KEY `uq_username` (`Username`);
ALTER TABLE `Courses` ADD PRIMARY KEY (`CourseID`), ADD UNIQUE KEY `uq_course_code` (`CourseCode`), ADD KEY `idx_course_department` (`DepartmentID`);
ALTER TABLE `ProgrammeCourses` ADD PRIMARY KEY (`ProgrammeID`,`CourseID`), ADD KEY `idx_pc_course` (`CourseID`);
ALTER TABLE `CourseOfferings` ADD PRIMARY KEY (`OfferingID`), ADD UNIQUE KEY `uq_offering` (`CourseID`,`AcademicYear`,`Semester`,`Section`), ADD KEY `idx_offering_faculty` (`FacultyID`);
ALTER TABLE `Enrollments` ADD PRIMARY KEY (`EnrollmentID`), ADD UNIQUE KEY `uq_enrollment` (`StudentID`,`OfferingID`), ADD KEY `idx_enrollment_offering` (`OfferingID`);
ALTER TABLE `GradeScale` ADD PRIMARY KEY (`Letter`);
ALTER TABLE `Grades` ADD PRIMARY KEY (`EnrollmentID`), ADD KEY `idx_grade_faculty` (`FacultyID`), ADD KEY `idx_grade_letter` (`Letter`);
ALTER TABLE `Fees` ADD PRIMARY KEY (`FeeID`), ADD KEY `idx_fee_student_term` (`StudentID`,`AcademicYear`,`Semester`);
ALTER TABLE `Transcripts` ADD PRIMARY KEY (`TranscriptID`), ADD KEY `idx_transcript_student` (`StudentID`), ADD KEY `idx_transcript_admin` (`AdminID`);
ALTER TABLE `DegreeClassifications` ADD PRIMARY KEY (`ClassificationID`), ADD UNIQUE KEY `uq_class_name` (`Name`), ADD UNIQUE KEY `uq_class_threshold` (`MinimumCGPA`);

--
-- AUTO_INCREMENT for dumped tables
--
ALTER TABLE `Departments` MODIFY `DepartmentID` int(11) NOT NULL AUTO_INCREMENT;
ALTER TABLE `Programmes` MODIFY `ProgrammeID` int(11) NOT NULL AUTO_INCREMENT;
ALTER TABLE `Persons` MODIFY `ID` int(11) NOT NULL AUTO_INCREMENT;
ALTER TABLE `Courses` MODIFY `CourseID` int(11) NOT NULL AUTO_INCREMENT;
ALTER TABLE `CourseOfferings` MODIFY `OfferingID` int(11) NOT NULL AUTO_INCREMENT;
ALTER TABLE `Enrollments` MODIFY `EnrollmentID` int(11) NOT NULL AUTO_INCREMENT;
ALTER TABLE `Fees` MODIFY `FeeID` int(11) NOT NULL AUTO_INCREMENT;
ALTER TABLE `Transcripts` MODIFY `TranscriptID` int(11) NOT NULL AUTO_INCREMENT;
ALTER TABLE `DegreeClassifications` MODIFY `ClassificationID` int(11) NOT NULL AUTO_INCREMENT;

--
-- Constraints for dumped tables
--
ALTER TABLE `Programmes` ADD CONSTRAINT `fk_programme_department` FOREIGN KEY (`DepartmentID`) REFERENCES `Departments` (`DepartmentID`);
ALTER TABLE `Students` ADD CONSTRAINT `fk_student_person` FOREIGN KEY (`ID`) REFERENCES `Persons` (`ID`), ADD CONSTRAINT `fk_student_programme` FOREIGN KEY (`ProgrammeID`) REFERENCES `Programmes` (`ProgrammeID`);
ALTER TABLE `Faculty` ADD CONSTRAINT `fk_faculty_person` FOREIGN KEY (`ID`) REFERENCES `Persons` (`ID`), ADD CONSTRAINT `fk_faculty_department` FOREIGN KEY (`DepartmentID`) REFERENCES `Departments` (`DepartmentID`);
ALTER TABLE `Admins` ADD CONSTRAINT `fk_admin_person` FOREIGN KEY (`ID`) REFERENCES `Persons` (`ID`);
ALTER TABLE `Users` ADD CONSTRAINT `fk_user_person` FOREIGN KEY (`PersonID`) REFERENCES `Persons` (`ID`);
ALTER TABLE `Courses` ADD CONSTRAINT `fk_course_department` FOREIGN KEY (`DepartmentID`) REFERENCES `Departments` (`DepartmentID`);
ALTER TABLE `ProgrammeCourses` ADD CONSTRAINT `fk_pc_programme` FOREIGN KEY (`ProgrammeID`) REFERENCES `Programmes` (`ProgrammeID`), ADD CONSTRAINT `fk_pc_course` FOREIGN KEY (`CourseID`) REFERENCES `Courses` (`CourseID`);
ALTER TABLE `CourseOfferings` ADD CONSTRAINT `fk_offering_course` FOREIGN KEY (`CourseID`) REFERENCES `Courses` (`CourseID`), ADD CONSTRAINT `fk_offering_faculty` FOREIGN KEY (`FacultyID`) REFERENCES `Faculty` (`ID`);
ALTER TABLE `Enrollments` ADD CONSTRAINT `fk_enrollment_student` FOREIGN KEY (`StudentID`) REFERENCES `Students` (`ID`), ADD CONSTRAINT `fk_enrollment_offering` FOREIGN KEY (`OfferingID`) REFERENCES `CourseOfferings` (`OfferingID`);
ALTER TABLE `Grades` ADD CONSTRAINT `fk_grade_enrollment` FOREIGN KEY (`EnrollmentID`) REFERENCES `Enrollments` (`EnrollmentID`), ADD CONSTRAINT `fk_grade_faculty` FOREIGN KEY (`FacultyID`) REFERENCES `Faculty` (`ID`), ADD CONSTRAINT `fk_grade_letter` FOREIGN KEY (`Letter`) REFERENCES `GradeScale` (`Letter`);
ALTER TABLE `Fees` ADD CONSTRAINT `fk_fee_student` FOREIGN KEY (`StudentID`) REFERENCES `Students` (`ID`);
ALTER TABLE `Transcripts` ADD CONSTRAINT `fk_transcript_student` FOREIGN KEY (`StudentID`) REFERENCES `Students` (`ID`), ADD CONSTRAINT `fk_transcript_admin` FOREIGN KEY (`AdminID`) REFERENCES `Admins` (`ID`);

-- --------------------------------------------------------
--
-- Structure for view `vw_transcript`
--
CREATE SQL SECURITY INVOKER VIEW `vw_transcript` AS
SELECT s.`ID` AS `PersonID`, s.`StudentID`, CONCAT(p.`FirstName`,' ',p.`LastName`) AS `StudentName`,
       pr.`Name` AS `Programme`, e.`EnrollmentID`, c.`CourseID`, c.`CourseCode`, c.`CourseName`,
       o.`AcademicYear`, o.`Semester`, o.`Credits`, g.`Score`, g.`Letter`,
       gs.`GradePoint`, gs.`IsPass`, o.`Credits` * gs.`GradePoint` AS `QualityPoints`
FROM `Students` s
JOIN `Persons` p ON p.`ID` = s.`ID`
JOIN `Programmes` pr ON pr.`ProgrammeID` = s.`ProgrammeID`
JOIN `Enrollments` e ON e.`StudentID` = s.`ID`
JOIN `CourseOfferings` o ON o.`OfferingID` = e.`OfferingID`
JOIN `Courses` c ON c.`CourseID` = o.`CourseID`
JOIN `Grades` g ON g.`EnrollmentID` = e.`EnrollmentID`
JOIN `GradeScale` gs ON gs.`Letter` = g.`Letter`
WHERE e.`Status` = 'Completed';

--
-- Structure for view `vw_semester_gpa`
--
CREATE SQL SECURITY INVOKER VIEW `vw_semester_gpa` AS
SELECT `PersonID`, `StudentID`, `AcademicYear`, `Semester`,
       SUM(`Credits`) AS `AttemptedCredits`,
       ROUND(SUM(`QualityPoints`) / NULLIF(SUM(`Credits`),0), 4) AS `GPA`
FROM `vw_transcript`
GROUP BY `PersonID`, `StudentID`, `AcademicYear`, `Semester`;

--
-- Structure for view `vw_passed_courses`
--
CREATE SQL SECURITY INVOKER VIEW `vw_passed_courses` AS
SELECT `PersonID`, `CourseID`, MAX(`Credits`) AS `EarnedCredits`
FROM `vw_transcript`
WHERE `IsPass` = 1 AND `GradePoint` >= 1.50
GROUP BY `PersonID`, `CourseID`;

--
-- Structure for view `vw_student_cgpa`
--
CREATE SQL SECURITY INVOKER VIEW `vw_student_cgpa` AS
SELECT s.`ID` AS `PersonID`, s.`StudentID`, CONCAT(p.`FirstName`,' ',p.`LastName`) AS `StudentName`,
       s.`ProgrammeID`, s.`YearGroup`, s.`Status`,
       (SELECT ROUND(SUM(t.`QualityPoints`) / NULLIF(SUM(t.`Credits`),0),4)
        FROM `vw_transcript` t WHERE t.`PersonID` = s.`ID`) AS `CGPA`,
       COALESCE((SELECT SUM(pc.`EarnedCredits`) FROM `vw_passed_courses` pc
                 JOIN `ProgrammeCourses` m ON m.`CourseID` = pc.`CourseID` AND m.`ProgrammeID` = s.`ProgrammeID`
                 WHERE pc.`PersonID` = s.`ID`),0) AS `EarnedCredits`
FROM `Students` s JOIN `Persons` p ON p.`ID` = s.`ID`;

--
-- Structure for view `vw_graduation_candidates`
--
CREATE SQL SECURITY INVOKER VIEW `vw_graduation_candidates` AS
SELECT a.`StudentID`, a.`StudentName`, pr.`Name` AS `Programme`, a.`YearGroup`,
       a.`CGPA`, a.`EarnedCredits`, dc.`Name` AS `GraduatingClass`
FROM `vw_student_cgpa` a
JOIN `Programmes` pr ON pr.`ProgrammeID` = a.`ProgrammeID`
JOIN `DegreeClassifications` dc ON dc.`MinimumCGPA` =
    (SELECT MAX(d.`MinimumCGPA`) FROM `DegreeClassifications` d WHERE d.`MinimumCGPA` <= a.`CGPA`)
WHERE a.`Status` = 'Active' AND pr.`RequiredCredits` IS NOT NULL
  AND a.`EarnedCredits` >= pr.`RequiredCredits`
  AND NOT EXISTS (
    SELECT 1 FROM `ProgrammeCourses` m
    WHERE m.`ProgrammeID` = a.`ProgrammeID` AND m.`IsRequired` = 1
      AND NOT EXISTS (SELECT 1 FROM `vw_passed_courses` pc
                      WHERE pc.`PersonID` = a.`PersonID` AND pc.`CourseID` = m.`CourseID`)
  )
  AND NOT EXISTS (SELECT 1 FROM `Enrollments` e WHERE e.`StudentID` = a.`PersonID` AND e.`Status` = 'Enrolled');

--
-- Structure for view `vw_fee_balances`
--
CREATE SQL SECURITY INVOKER VIEW `vw_fee_balances` AS
SELECT f.*, f.`Amount` - f.`AmountPaid` AS `Balance`,
       CASE WHEN f.`AmountPaid` = f.`Amount` THEN 'Paid'
            WHEN f.`AmountPaid` > 0 THEN 'Partially Paid' ELSE 'Unpaid' END AS `Status`
FROM `Fees` f;

-- --------------------------------------------------------
-- Table structure for table `Attendance`
--
CREATE TABLE IF NOT EXISTS `Attendance` (
  `EnrollmentID` int(11) NOT NULL,
  `AttendanceDate` date NOT NULL,
  `Status` enum('Present','Absent','Late','Excused') NOT NULL,
  `FacultyID` int(11) NOT NULL,
  `RecordedAt` datetime NOT NULL DEFAULT CURRENT_TIMESTAMP,
  PRIMARY KEY (`EnrollmentID`,`AttendanceDate`),
  KEY `idx_attendance_faculty` (`FacultyID`),
  CONSTRAINT `fk_attendance_enrollment` FOREIGN KEY (`EnrollmentID`) REFERENCES `Enrollments` (`EnrollmentID`),
  CONSTRAINT `fk_attendance_faculty` FOREIGN KEY (`FacultyID`) REFERENCES `Faculty` (`ID`)
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

COMMIT;

/*!40101 SET CHARACTER_SET_CLIENT=@OLD_CHARACTER_SET_CLIENT */;
/*!40101 SET CHARACTER_SET_RESULTS=@OLD_CHARACTER_SET_RESULTS */;
/*!40101 SET COLLATION_CONNECTION=@OLD_COLLATION_CONNECTION */;
