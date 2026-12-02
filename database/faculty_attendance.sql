-- phpMyAdmin-style SQL migration
-- Import AFTER database/schema.sql and database/seed_data.sql

USE `uarms`;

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
