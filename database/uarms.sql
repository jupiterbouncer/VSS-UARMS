-- phpMyAdmin SQL Dump
-- version 5.2.1
-- https://www.phpmyadmin.net/
--
-- Host: 127.0.0.1
-- Generation Time: Dec 07, 2026 at 09:54 PM
-- Server version: 10.4.32-MariaDB
-- PHP Version: 8.2.12

SET SQL_MODE = "NO_AUTO_VALUE_ON_ZERO";
START TRANSACTION;
SET time_zone = "+00:00";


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
-- Table structure for table `admins`
--

DROP TABLE IF EXISTS `admins`;
CREATE TABLE `admins` (
  `ID` int(11) NOT NULL,
  `StaffID` varchar(30) NOT NULL,
  `Role` varchar(100) NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `admins`
--

INSERT INTO `admins` (`ID`, `StaffID`, `Role`) VALUES
(201, 'A001', 'Registrar'),
(202, 'A002', 'Academic Records Officer');

-- --------------------------------------------------------

--
-- Table structure for table `attendance`
--

DROP TABLE IF EXISTS `attendance`;
CREATE TABLE `attendance` (
  `EnrollmentID` int(11) NOT NULL,
  `AttendanceDate` date NOT NULL,
  `Status` enum('Present','Absent','Late','Excused') NOT NULL,
  `FacultyID` int(11) NOT NULL,
  `RecordedAt` datetime NOT NULL DEFAULT current_timestamp()
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `attendance`
--

INSERT INTO `attendance` (`EnrollmentID`, `AttendanceDate`, `Status`, `FacultyID`, `RecordedAt`) VALUES
(3, '2026-12-07', 'Late', 101, '2026-12-07 20:16:23'),
(8, '2026-12-07', 'Present', 101, '2026-12-07 20:16:17');

-- --------------------------------------------------------

--
-- Table structure for table `courseofferings`
--

DROP TABLE IF EXISTS `courseofferings`;
CREATE TABLE `courseofferings` (
  `OfferingID` int(11) NOT NULL,
  `CourseID` int(11) NOT NULL,
  `FacultyID` int(11) NOT NULL,
  `AcademicYear` varchar(9) NOT NULL,
  `Semester` enum('Fall','Spring','Summer') NOT NULL,
  `Section` varchar(10) NOT NULL DEFAULT 'A',
  `Credits` decimal(5,2) NOT NULL CHECK (`Credits` > 0)
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `courseofferings`
--

INSERT INTO `courseofferings` (`OfferingID`, `CourseID`, `FacultyID`, `AcademicYear`, `Semester`, `Section`, `Credits`) VALUES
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
-- Table structure for table `courses`
--

DROP TABLE IF EXISTS `courses`;
CREATE TABLE `courses` (
  `CourseID` int(11) NOT NULL,
  `DepartmentID` int(11) NOT NULL,
  `CourseCode` varchar(20) NOT NULL,
  `CourseName` varchar(150) NOT NULL,
  `Credits` decimal(5,2) NOT NULL CHECK (`Credits` > 0),
  `IsActive` tinyint(1) NOT NULL DEFAULT 1
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `courses`
--

INSERT INTO `courses` (`CourseID`, `DepartmentID`, `CourseCode`, `CourseName`, `Credits`, `IsActive`) VALUES
(1, 1, 'CS313', 'Intermediate Computer Programming', 1.00, 1),
(2, 1, 'CS341', 'Web Technologies', 1.00, 1),
(3, 1, 'CS456', 'Algorithm Design and Analysis', 1.00, 1),
(4, 1, 'CS330', 'Hardware and Systems Fundamentals', 0.50, 1),
(5, 4, 'SOAN411', 'Leadership Seminar IV', 1.00, 1),
(8, 2, 'BSA221', 'Principles of Microeconomics', 1.00, 1),
(9, 2, 'BSA316', 'Financial Accounting', 1.00, 1),
(11, 3, 'COA540', 'Computer Architecture', 1.00, 1);

-- --------------------------------------------------------

--
-- Table structure for table `degreeclassifications`
--

DROP TABLE IF EXISTS `degreeclassifications`;
CREATE TABLE `degreeclassifications` (
  `ClassificationID` int(11) NOT NULL,
  `Name` varchar(100) NOT NULL,
  `MinimumCGPA` decimal(4,2) NOT NULL CHECK (`MinimumCGPA` >= 0)
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `degreeclassifications`
--

INSERT INTO `degreeclassifications` (`ClassificationID`, `Name`, `MinimumCGPA`) VALUES
(1, 'First Class', 3.60),
(2, 'Second Class Upper', 3.00),
(3, 'Second Class Lower', 2.50),
(4, 'Third Class', 2.00);

-- --------------------------------------------------------

--
-- Table structure for table `departments`
--

DROP TABLE IF EXISTS `departments`;
CREATE TABLE `departments` (
  `DepartmentID` int(11) NOT NULL,
  `Name` varchar(150) NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `departments`
--

INSERT INTO `departments` (`DepartmentID`, `Name`) VALUES
(2, 'Business Administration'),
(1, 'Computer Science and Information Systems'),
(3, 'Engineering'),
(4, 'Humanities and Social Sciences');

-- --------------------------------------------------------

--
-- Table structure for table `enrollments`
--

DROP TABLE IF EXISTS `enrollments`;
CREATE TABLE `enrollments` (
  `EnrollmentID` int(11) NOT NULL,
  `StudentID` int(11) NOT NULL,
  `OfferingID` int(11) NOT NULL,
  `EnrollmentDate` date NOT NULL,
  `Status` enum('Enrolled','Completed','Dropped') NOT NULL DEFAULT 'Enrolled'
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `enrollments`
--

INSERT INTO `enrollments` (`EnrollmentID`, `StudentID`, `OfferingID`, `EnrollmentDate`, `Status`) VALUES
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
(28, 4, 30, '2026-09-01', 'Completed'),
(29, 5, 34, '2026-09-01', 'Enrolled'),
(30, 5, 32, '2026-09-01', 'Enrolled'),
(31, 7, 36, '2026-09-01', 'Enrolled'),
(32, 7, 32, '2026-09-01', 'Enrolled'),
(33, 9, 38, '2026-09-01', 'Enrolled'),
(34, 9, 32, '2026-09-01', 'Enrolled'),
(35, 4, 32, '2026-09-01', 'Dropped'),
(36, 12, 2, '2025-01-15', 'Completed'),
(37, 12, 3, '2025-01-15', 'Completed'),
(38, 12, 1, '2025-01-15', 'Completed'),
(39, 3, 32, '2026-12-06', 'Enrolled');

-- --------------------------------------------------------

--
-- Table structure for table `faculty`
--

DROP TABLE IF EXISTS `faculty`;
CREATE TABLE `faculty` (
  `ID` int(11) NOT NULL,
  `StaffID` varchar(30) NOT NULL,
  `DepartmentID` int(11) NOT NULL,
  `Rank` varchar(100) NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `faculty`
--

INSERT INTO `faculty` (`ID`, `StaffID`, `DepartmentID`, `Rank`) VALUES
(101, 'F001', 1, 'Senior Lecturer'),
(102, 'F002', 1, 'Lecturer'),
(103, 'F003', 1, 'Lecturer'),
(104, 'F004', 2, 'Senior Lecturer'),
(105, 'F005', 3, 'Lecturer'),
(106, 'F006', 4, 'Lecturer');

-- --------------------------------------------------------

--
-- Table structure for table `fees`
--

DROP TABLE IF EXISTS `fees`;
CREATE TABLE `fees` (
  `FeeID` int(11) NOT NULL,
  `StudentID` int(11) NOT NULL,
  `AcademicYear` varchar(9) NOT NULL,
  `Semester` enum('Fall','Spring','Summer') NOT NULL,
  `Description` varchar(150) NOT NULL,
  `Amount` decimal(12,2) NOT NULL CHECK (`Amount` > 0),
  `AmountPaid` decimal(12,2) NOT NULL DEFAULT 0.00 CHECK (`AmountPaid` >= 0 and `AmountPaid` <= `Amount`),
  `Currency` char(3) NOT NULL DEFAULT 'GHS',
  `DueDate` date DEFAULT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `fees`
--

INSERT INTO `fees` (`FeeID`, `StudentID`, `AcademicYear`, `Semester`, `Description`, `Amount`, `AmountPaid`, `Currency`, `DueDate`) VALUES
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
(12, 3, '2026/2027', 'Fall', 'Tuition (demo)', 12000.00, 12000.00, 'GHS', '2026-10-01'),
(13, 4, '2026/2027', 'Fall', 'Tuition (demo)', 12000.00, 5000.00, 'GHS', '2026-10-01'),
(14, 5, '2026/2027', 'Fall', 'Tuition (demo)', 12000.00, 0.00, 'GHS', '2026-10-01'),
(15, 7, '2026/2027', 'Fall', 'Tuition (demo)', 12000.00, 12000.00, 'GHS', '2026-10-01'),
(16, 9, '2026/2027', 'Fall', 'Tuition (demo)', 12000.00, 8000.00, 'GHS', '2026-10-01'),
(17, 11, '2026/2027', 'Fall', 'Tuition (demo)', 12000.00, 0.00, 'GHS', '2026-10-01');

-- --------------------------------------------------------

--
-- Table structure for table `grades`
--

DROP TABLE IF EXISTS `grades`;
CREATE TABLE `grades` (
  `EnrollmentID` int(11) NOT NULL,
  `FacultyID` int(11) NOT NULL,
  `Score` decimal(5,2) DEFAULT NULL CHECK (`Score` between 0 and 100),
  `Letter` varchar(5) NOT NULL,
  `GradedAt` datetime NOT NULL DEFAULT current_timestamp()
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `grades`
--

INSERT INTO `grades` (`EnrollmentID`, `FacultyID`, `Score`, `Letter`, `GradedAt`) VALUES
(1, 101, 92.00, 'A+', '2025-12-18 12:00:00'),
(2, 102, 92.00, 'A+', '2025-12-18 12:00:00'),
(3, 101, 84.00, 'A', '2025-12-18 12:00:00'),
(4, 103, 92.00, 'A+', '2026-05-15 12:00:00'),
(5, 106, 92.00, 'A+', '2026-05-15 12:00:00'),
(6, 101, 76.00, 'B+', '2025-12-18 12:00:00'),
(7, 102, 84.00, 'A', '2025-12-18 12:00:00'),
(8, 101, 35.00, 'E', '2025-12-18 12:00:00'),
(9, 103, 76.00, 'B+', '2026-05-15 12:00:00'),
(10, 106, 92.00, 'A+', '2026-05-15 12:00:00'),
(11, 101, 84.00, 'A', '2026-05-15 12:00:00'),
(12, 102, 92.00, 'A+', '2026-05-15 12:00:00'),
(13, 101, 60.00, 'C', '2026-05-15 12:00:00'),
(14, 103, 76.00, 'B+', '2026-05-15 12:00:00'),
(15, 102, 84.00, 'A', '2026-05-15 12:00:00'),
(16, 102, 76.00, 'B+', '2026-05-15 12:00:00'),
(17, 103, 84.00, 'A', '2026-05-15 12:00:00'),
(18, 106, 76.00, 'B+', '2026-05-15 12:00:00'),
(19, 104, 92.00, 'A+', '2026-05-15 12:00:00'),
(20, 104, 76.00, 'B+', '2026-05-15 12:00:00'),
(21, 104, 68.00, 'C+', '2026-05-15 12:00:00'),
(22, 105, 84.00, 'A', '2026-05-15 12:00:00'),
(23, 105, 92.00, 'A+', '2026-05-15 12:00:00'),
(24, 105, 60.00, 'C', '2026-05-15 12:00:00'),
(28, 101, 90.00, 'A+', '2026-12-03 18:30:43'),
(36, 102, 92.00, 'A+', '2025-05-15 12:00:00'),
(37, 103, 92.00, 'A+', '2025-05-15 12:00:00'),
(38, 106, 84.00, 'A', '2025-05-15 12:00:00');

-- --------------------------------------------------------

--
-- Table structure for table `gradescale`
--

DROP TABLE IF EXISTS `gradescale`;
CREATE TABLE `gradescale` (
  `Letter` varchar(5) NOT NULL,
  `GradePoint` decimal(4,2) NOT NULL CHECK (`GradePoint` >= 0),
  `IsPass` tinyint(1) NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `gradescale`
--

INSERT INTO `gradescale` (`Letter`, `GradePoint`, `IsPass`) VALUES
('A', 4.00, 1),
('A+', 4.00, 1),
('B', 3.00, 1),
('B+', 3.50, 1),
('C', 2.00, 1),
('C+', 2.50, 1),
('D', 1.00, 1),
('D+', 1.50, 1),
('E', 0.00, 0);

-- --------------------------------------------------------

--
-- Table structure for table `persons`
--

DROP TABLE IF EXISTS `persons`;
CREATE TABLE `persons` (
  `ID` int(11) NOT NULL,
  `FirstName` varchar(50) NOT NULL,
  `LastName` varchar(50) NOT NULL,
  `DOB` date DEFAULT NULL,
  `Contact` varchar(30) DEFAULT NULL,
  `Email` varchar(150) NOT NULL,
  `Role` enum('Student','Faculty','Admin') NOT NULL
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `persons`
--

INSERT INTO `persons` (`ID`, `FirstName`, `LastName`, `DOB`, `Contact`, `Email`, `Role`) VALUES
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
(101, 'Demi', 'Subair', '1980-06-10', NULL, 'demi.subz.101@example.invalid', 'Faculty'),
(102, 'Linda', 'Amoako', '1989-03-05', NULL, 'linda.amoako.102@example.invalid', 'Faculty'),
(103, 'Samuel', 'Tetteh', '1986-01-22', NULL, 'samuel.tetteh.103@example.invalid', 'Faculty'),
(104, 'Mariam', 'Sule', '1983-07-15', NULL, 'mariam.sule.104@example.invalid', 'Faculty'),
(105, 'Eric', 'Appiah', '1987-09-12', NULL, 'eric.appiah.105@example.invalid', 'Faculty'),
(106, 'Grace', 'Amankwah', '1985-11-09', NULL, 'grace.amankwah.106@example.invalid', 'Faculty'),
(201, 'Kekeli', 'Agblobi', '1982-08-03', NULL, 'keks.agblo.201@example.invalid', 'Admin'),
(202, 'Ebow', 'Quaicoe', '1990-10-21', NULL, 'ebz.quaics.202@example.invalid', 'Admin');

-- --------------------------------------------------------

--
-- Table structure for table `programmecourses`
--

DROP TABLE IF EXISTS `programmecourses`;
CREATE TABLE `programmecourses` (
  `ProgrammeID` int(11) NOT NULL,
  `CourseID` int(11) NOT NULL,
  `Level` smallint(5) UNSIGNED NOT NULL CHECK (`Level` in (100,200,300,400)),
  `IsRequired` tinyint(1) NOT NULL DEFAULT 1
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `programmecourses`
--

INSERT INTO `programmecourses` (`ProgrammeID`, `CourseID`, `Level`, `IsRequired`) VALUES
(1, 1, 300, 1),
(1, 2, 300, 1),
(1, 3, 300, 1),
(1, 4, 300, 1),
(1, 5, 400, 1),
(2, 5, 400, 1),
(2, 6, 300, 1),
(2, 7, 300, 1),
(3, 5, 400, 1),
(3, 8, 300, 1),
(3, 9, 300, 1),
(4, 5, 400, 1),
(4, 10, 300, 1),
(4, 11, 300, 1),
(4, 12, 300, 1);

-- --------------------------------------------------------

--
-- Table structure for table `programmes`
--

DROP TABLE IF EXISTS `programmes`;
CREATE TABLE `programmes` (
  `ProgrammeID` int(11) NOT NULL,
  `DepartmentID` int(11) NOT NULL,
  `Name` varchar(150) NOT NULL,
  `ProgrammeCode` varchar(20) NOT NULL,
  `ProgrammeType` varchar(30) NOT NULL,
  `RequiredCredits` decimal(6,2) DEFAULT NULL CHECK (`RequiredCredits` > 0)
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `programmes`
--

INSERT INTO `programmes` (`ProgrammeID`, `DepartmentID`, `Name`, `ProgrammeCode`, `ProgrammeType`, `RequiredCredits`) VALUES
(1, 1, 'Computer Science', 'BSC-CS', 'BSc', 4.50),
(2, 1, 'Management Information Systems', 'BSC-MIS', 'BSc', 3.00),
(3, 2, 'Business Administration', 'BSC-BA', 'BSc', 3.00),
(4, 3, 'Computer Engineering', 'BSC-CE', 'BSc', 3.50);

-- --------------------------------------------------------

--
-- Table structure for table `students`
--

DROP TABLE IF EXISTS `students`;
CREATE TABLE `students` (
  `ID` int(11) NOT NULL,
  `StudentID` varchar(30) NOT NULL,
  `ProgrammeID` int(11) NOT NULL,
  `YearGroup` smallint(5) UNSIGNED NOT NULL,
  `EnrollmentDate` date NOT NULL,
  `StudentPhoto` longblob DEFAULT NULL,
  `Status` enum('Active','Deferred','Withdrawn','Graduated') NOT NULL DEFAULT 'Active'
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `students`
--

INSERT INTO `students` (`ID`, `StudentID`, `ProgrammeID`, `YearGroup`, `EnrollmentDate`, `StudentPhoto`, `Status`) VALUES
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
-- Table structure for table `transcripts`
--

DROP TABLE IF EXISTS `transcripts`;
CREATE TABLE `transcripts` (
  `TranscriptID` int(11) NOT NULL,
  `StudentID` int(11) NOT NULL,
  `AdminID` int(11) NOT NULL,
  `GeneratedDate` datetime NOT NULL DEFAULT current_timestamp()
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `transcripts`
--

INSERT INTO `transcripts` (`TranscriptID`, `StudentID`, `AdminID`, `GeneratedDate`) VALUES
(1, 1, 201, '2026-06-01 10:00:00'),
(2, 6, 202, '2026-06-01 11:00:00'),
(3, 12, 201, '2025-06-01 09:30:00');

-- --------------------------------------------------------

--
-- Table structure for table `users`
--

DROP TABLE IF EXISTS `users`;
CREATE TABLE `users` (
  `PersonID` int(11) NOT NULL,
  `Username` varchar(100) NOT NULL,
  `PasswordHash` varchar(255) NOT NULL,
  `IsActive` tinyint(1) NOT NULL DEFAULT 1
) ENGINE=InnoDB DEFAULT CHARSET=utf8mb4 COLLATE=utf8mb4_general_ci;

--
-- Dumping data for table `users`
--

INSERT INTO `users` (`PersonID`, `Username`, `PasswordHash`, `IsActive`) VALUES
(3, 'student.demo', 'pbkdf2-sha256$600000$9de2ffcb64597b985f5903555486ca82$2bd66d363b4d9a32d9c8342b77afe69ca29342859bc5a0d7edde8083a4303d76', 1),
(10, 'withdrawn.demo', 'pbkdf2-sha256$600000$7b4528d57014884bf53d8ed362c017af$6446a6c9278cd5aa44fe242130764b68f39e4db758bb6004cfaff4607bd314f7', 0),
(101, 'faculty.demo', 'pbkdf2-sha256$600000$b2d088bed767eb2bf8980aa4610b4f7e$53baadf748ae53d6b117c46dab473981a255cb4a6c4ce14ec637a4c425ebb27a', 1),
(201, 'admin.demo', 'pbkdf2-sha256$600000$35d72b6fbebd6a9cc8e94b40355c113c$3d048942193aaee0286d62534f5f277f7b2675698621c520188051d90a3748b1', 1);

-- --------------------------------------------------------

--
-- Stand-in structure for view `vw_fee_balances`
-- (See below for the actual view)
--
DROP VIEW IF EXISTS `vw_fee_balances`;
CREATE TABLE `vw_fee_balances` (
`FeeID` int(11)
,`StudentID` int(11)
,`AcademicYear` varchar(9)
,`Semester` enum('Fall','Spring','Summer')
,`Description` varchar(150)
,`Amount` decimal(12,2)
,`AmountPaid` decimal(12,2)
,`Currency` char(3)
,`DueDate` date
,`Balance` decimal(13,2)
,`Status` varchar(14)
);

-- --------------------------------------------------------

--
-- Stand-in structure for view `vw_graduation_candidates`
-- (See below for the actual view)
--
DROP VIEW IF EXISTS `vw_graduation_candidates`;
CREATE TABLE `vw_graduation_candidates` (
`StudentID` varchar(30)
,`StudentName` varchar(101)
,`Programme` varchar(150)
,`YearGroup` smallint(5) unsigned
,`CGPA` decimal(34,4)
,`EarnedCredits` decimal(27,2)
,`GraduatingClass` varchar(100)
);

-- --------------------------------------------------------

--
-- Stand-in structure for view `vw_passed_courses`
-- (See below for the actual view)
--
DROP VIEW IF EXISTS `vw_passed_courses`;
CREATE TABLE `vw_passed_courses` (
`PersonID` int(11)
,`CourseID` int(11)
,`EarnedCredits` decimal(5,2)
);

-- --------------------------------------------------------

--
-- Stand-in structure for view `vw_semester_gpa`
-- (See below for the actual view)
--
DROP VIEW IF EXISTS `vw_semester_gpa`;
CREATE TABLE `vw_semester_gpa` (
`PersonID` int(11)
,`StudentID` varchar(30)
,`AcademicYear` varchar(9)
,`Semester` enum('Fall','Spring','Summer')
,`AttemptedCredits` decimal(27,2)
,`GPA` decimal(34,4)
);

-- --------------------------------------------------------

--
-- Stand-in structure for view `vw_student_cgpa`
-- (See below for the actual view)
--
DROP VIEW IF EXISTS `vw_student_cgpa`;
CREATE TABLE `vw_student_cgpa` (
`PersonID` int(11)
,`StudentID` varchar(30)
,`StudentName` varchar(101)
,`ProgrammeID` int(11)
,`YearGroup` smallint(5) unsigned
,`Status` enum('Active','Deferred','Withdrawn','Graduated')
,`CGPA` decimal(34,4)
,`EarnedCredits` decimal(27,2)
);

-- --------------------------------------------------------

--
-- Stand-in structure for view `vw_transcript`
-- (See below for the actual view)
--
DROP VIEW IF EXISTS `vw_transcript`;
CREATE TABLE `vw_transcript` (
`PersonID` int(11)
,`StudentID` varchar(30)
,`StudentName` varchar(101)
,`Programme` varchar(150)
,`EnrollmentID` int(11)
,`CourseID` int(11)
,`CourseCode` varchar(20)
,`CourseName` varchar(150)
,`AcademicYear` varchar(9)
,`Semester` enum('Fall','Spring','Summer')
,`Credits` decimal(5,2)
,`Score` decimal(5,2)
,`Letter` varchar(5)
,`GradePoint` decimal(4,2)
,`IsPass` tinyint(1)
,`QualityPoints` decimal(9,4)
);

-- --------------------------------------------------------

--
-- Structure for view `vw_fee_balances`
--
DROP TABLE IF EXISTS `vw_fee_balances`;

DROP VIEW IF EXISTS `vw_fee_balances`;
CREATE ALGORITHM=UNDEFINED DEFINER=`root`@`localhost` SQL SECURITY INVOKER VIEW `vw_fee_balances`  AS SELECT `f`.`FeeID` AS `FeeID`, `f`.`StudentID` AS `StudentID`, `f`.`AcademicYear` AS `AcademicYear`, `f`.`Semester` AS `Semester`, `f`.`Description` AS `Description`, `f`.`Amount` AS `Amount`, `f`.`AmountPaid` AS `AmountPaid`, `f`.`Currency` AS `Currency`, `f`.`DueDate` AS `DueDate`, `f`.`Amount`- `f`.`AmountPaid` AS `Balance`, CASE WHEN `f`.`AmountPaid` = `f`.`Amount` THEN 'Paid' WHEN `f`.`AmountPaid` > 0 THEN 'Partially Paid' ELSE 'Unpaid' END AS `Status` FROM `fees` AS `f` ;

-- --------------------------------------------------------

--
-- Structure for view `vw_graduation_candidates`
--
DROP TABLE IF EXISTS `vw_graduation_candidates`;

DROP VIEW IF EXISTS `vw_graduation_candidates`;
CREATE ALGORITHM=UNDEFINED DEFINER=`root`@`localhost` SQL SECURITY INVOKER VIEW `vw_graduation_candidates`  AS SELECT `a`.`StudentID` AS `StudentID`, `a`.`StudentName` AS `StudentName`, `pr`.`Name` AS `Programme`, `a`.`YearGroup` AS `YearGroup`, `a`.`CGPA` AS `CGPA`, `a`.`EarnedCredits` AS `EarnedCredits`, `dc`.`Name` AS `GraduatingClass` FROM ((`vw_student_cgpa` `a` join `programmes` `pr` on(`pr`.`ProgrammeID` = `a`.`ProgrammeID`)) join `degreeclassifications` `dc` on(`dc`.`MinimumCGPA` = (select max(`d`.`MinimumCGPA`) from `degreeclassifications` `d` where `d`.`MinimumCGPA` <= `a`.`CGPA`))) WHERE `a`.`Status` = 'Active' AND `pr`.`RequiredCredits` is not null AND `a`.`EarnedCredits` >= `pr`.`RequiredCredits` AND !exists(select 1 from `programmecourses` `m` where `m`.`ProgrammeID` = `a`.`ProgrammeID` AND `m`.`IsRequired` = 1 AND !exists(select 1 from `vw_passed_courses` `pc` where `pc`.`PersonID` = `a`.`PersonID` AND `pc`.`CourseID` = `m`.`CourseID` limit 1) limit 1) AND !exists(select 1 from `enrollments` `e` where `e`.`StudentID` = `a`.`PersonID` AND `e`.`Status` = 'Enrolled' limit 1) ;

-- --------------------------------------------------------

--
-- Structure for view `vw_passed_courses`
--
DROP TABLE IF EXISTS `vw_passed_courses`;

DROP VIEW IF EXISTS `vw_passed_courses`;
CREATE ALGORITHM=UNDEFINED DEFINER=`root`@`localhost` SQL SECURITY INVOKER VIEW `vw_passed_courses`  AS SELECT `vw_transcript`.`PersonID` AS `PersonID`, `vw_transcript`.`CourseID` AS `CourseID`, max(`vw_transcript`.`Credits`) AS `EarnedCredits` FROM `vw_transcript` WHERE `vw_transcript`.`IsPass` = 1 AND `vw_transcript`.`GradePoint` >= 1.50  GROUP BY `vw_transcript`.`PersonID`, `vw_transcript`.`CourseID` ;

-- --------------------------------------------------------

--
-- Structure for view `vw_semester_gpa`
--
DROP TABLE IF EXISTS `vw_semester_gpa`;

DROP VIEW IF EXISTS `vw_semester_gpa`;
CREATE ALGORITHM=UNDEFINED DEFINER=`root`@`localhost` SQL SECURITY INVOKER VIEW `vw_semester_gpa`  AS SELECT `vw_transcript`.`PersonID` AS `PersonID`, `vw_transcript`.`StudentID` AS `StudentID`, `vw_transcript`.`AcademicYear` AS `AcademicYear`, `vw_transcript`.`Semester` AS `Semester`, sum(`vw_transcript`.`Credits`) AS `AttemptedCredits`, round(sum(`vw_transcript`.`QualityPoints`) / nullif(sum(`vw_transcript`.`Credits`),0),4) AS `GPA` FROM `vw_transcript` GROUP BY `vw_transcript`.`PersonID`, `vw_transcript`.`StudentID`, `vw_transcript`.`AcademicYear`, `vw_transcript`.`Semester` ;

-- --------------------------------------------------------

--
-- Structure for view `vw_student_cgpa`
--
DROP TABLE IF EXISTS `vw_student_cgpa`;

DROP VIEW IF EXISTS `vw_student_cgpa`;
CREATE ALGORITHM=UNDEFINED DEFINER=`root`@`localhost` SQL SECURITY INVOKER VIEW `vw_student_cgpa`  AS SELECT `s`.`ID` AS `PersonID`, `s`.`StudentID` AS `StudentID`, concat(`p`.`FirstName`,' ',`p`.`LastName`) AS `StudentName`, `s`.`ProgrammeID` AS `ProgrammeID`, `s`.`YearGroup` AS `YearGroup`, `s`.`Status` AS `Status`, (select round(sum(`t`.`QualityPoints`) / nullif(sum(`t`.`Credits`),0),4) from `vw_transcript` `t` where `t`.`PersonID` = `s`.`ID`) AS `CGPA`, coalesce((select sum(`pc`.`EarnedCredits`) from (`vw_passed_courses` `pc` join `programmecourses` `m` on(`m`.`CourseID` = `pc`.`CourseID` and `m`.`ProgrammeID` = `s`.`ProgrammeID`)) where `pc`.`PersonID` = `s`.`ID`),0) AS `EarnedCredits` FROM (`students` `s` join `persons` `p` on(`p`.`ID` = `s`.`ID`)) ;

-- --------------------------------------------------------

--
-- Structure for view `vw_transcript`
--
DROP TABLE IF EXISTS `vw_transcript`;

DROP VIEW IF EXISTS `vw_transcript`;
CREATE ALGORITHM=UNDEFINED DEFINER=`root`@`localhost` SQL SECURITY INVOKER VIEW `vw_transcript`  AS SELECT `s`.`ID` AS `PersonID`, `s`.`StudentID` AS `StudentID`, concat(`p`.`FirstName`,' ',`p`.`LastName`) AS `StudentName`, `pr`.`Name` AS `Programme`, `e`.`EnrollmentID` AS `EnrollmentID`, `c`.`CourseID` AS `CourseID`, `c`.`CourseCode` AS `CourseCode`, `c`.`CourseName` AS `CourseName`, `o`.`AcademicYear` AS `AcademicYear`, `o`.`Semester` AS `Semester`, `o`.`Credits` AS `Credits`, `g`.`Score` AS `Score`, `g`.`Letter` AS `Letter`, `gs`.`GradePoint` AS `GradePoint`, `gs`.`IsPass` AS `IsPass`, `o`.`Credits`* `gs`.`GradePoint` AS `QualityPoints` FROM (((((((`students` `s` join `persons` `p` on(`p`.`ID` = `s`.`ID`)) join `programmes` `pr` on(`pr`.`ProgrammeID` = `s`.`ProgrammeID`)) join `enrollments` `e` on(`e`.`StudentID` = `s`.`ID`)) join `courseofferings` `o` on(`o`.`OfferingID` = `e`.`OfferingID`)) join `courses` `c` on(`c`.`CourseID` = `o`.`CourseID`)) join `grades` `g` on(`g`.`EnrollmentID` = `e`.`EnrollmentID`)) join `gradescale` `gs` on(`gs`.`Letter` = `g`.`Letter`)) WHERE `e`.`Status` = 'Completed' ;

--
-- Indexes for dumped tables
--

--
-- Indexes for table `admins`
--
ALTER TABLE `admins`
  ADD PRIMARY KEY (`ID`),
  ADD UNIQUE KEY `uq_admin_staff` (`StaffID`);

--
-- Indexes for table `attendance`
--
ALTER TABLE `attendance`
  ADD PRIMARY KEY (`EnrollmentID`,`AttendanceDate`),
  ADD KEY `idx_attendance_faculty` (`FacultyID`);

--
-- Indexes for table `courseofferings`
--
ALTER TABLE `courseofferings`
  ADD PRIMARY KEY (`OfferingID`),
  ADD UNIQUE KEY `uq_offering` (`CourseID`,`AcademicYear`,`Semester`,`Section`),
  ADD KEY `idx_offering_faculty` (`FacultyID`);

--
-- Indexes for table `courses`
--
ALTER TABLE `courses`
  ADD PRIMARY KEY (`CourseID`),
  ADD UNIQUE KEY `uq_course_code` (`CourseCode`),
  ADD KEY `idx_course_department` (`DepartmentID`);

--
-- Indexes for table `degreeclassifications`
--
ALTER TABLE `degreeclassifications`
  ADD PRIMARY KEY (`ClassificationID`),
  ADD UNIQUE KEY `uq_class_name` (`Name`),
  ADD UNIQUE KEY `uq_class_threshold` (`MinimumCGPA`);

--
-- Indexes for table `departments`
--
ALTER TABLE `departments`
  ADD PRIMARY KEY (`DepartmentID`),
  ADD UNIQUE KEY `uq_department_name` (`Name`);

--
-- Indexes for table `enrollments`
--
ALTER TABLE `enrollments`
  ADD PRIMARY KEY (`EnrollmentID`),
  ADD UNIQUE KEY `uq_enrollment` (`StudentID`,`OfferingID`),
  ADD KEY `idx_enrollment_offering` (`OfferingID`);

--
-- Indexes for table `faculty`
--
ALTER TABLE `faculty`
  ADD PRIMARY KEY (`ID`),
  ADD UNIQUE KEY `uq_faculty_staff` (`StaffID`),
  ADD KEY `idx_faculty_department` (`DepartmentID`);

--
-- Indexes for table `fees`
--
ALTER TABLE `fees`
  ADD PRIMARY KEY (`FeeID`),
  ADD KEY `idx_fee_student_term` (`StudentID`,`AcademicYear`,`Semester`);

--
-- Indexes for table `grades`
--
ALTER TABLE `grades`
  ADD PRIMARY KEY (`EnrollmentID`),
  ADD KEY `idx_grade_faculty` (`FacultyID`),
  ADD KEY `idx_grade_letter` (`Letter`);

--
-- Indexes for table `gradescale`
--
ALTER TABLE `gradescale`
  ADD PRIMARY KEY (`Letter`);

--
-- Indexes for table `persons`
--
ALTER TABLE `persons`
  ADD PRIMARY KEY (`ID`),
  ADD UNIQUE KEY `uq_person_email` (`Email`);

--
-- Indexes for table `programmecourses`
--
ALTER TABLE `programmecourses`
  ADD PRIMARY KEY (`ProgrammeID`,`CourseID`),
  ADD KEY `idx_pc_course` (`CourseID`);

--
-- Indexes for table `programmes`
--
ALTER TABLE `programmes`
  ADD PRIMARY KEY (`ProgrammeID`),
  ADD UNIQUE KEY `uq_programme_code` (`ProgrammeCode`),
  ADD KEY `idx_programme_department` (`DepartmentID`);

--
-- Indexes for table `students`
--
ALTER TABLE `students`
  ADD PRIMARY KEY (`ID`),
  ADD UNIQUE KEY `uq_student_number` (`StudentID`),
  ADD KEY `idx_student_programme` (`ProgrammeID`);

--
-- Indexes for table `transcripts`
--
ALTER TABLE `transcripts`
  ADD PRIMARY KEY (`TranscriptID`),
  ADD KEY `idx_transcript_student` (`StudentID`),
  ADD KEY `idx_transcript_admin` (`AdminID`);

--
-- Indexes for table `users`
--
ALTER TABLE `users`
  ADD PRIMARY KEY (`PersonID`),
  ADD UNIQUE KEY `uq_username` (`Username`);

--
-- AUTO_INCREMENT for dumped tables
--

--
-- AUTO_INCREMENT for table `courseofferings`
--
ALTER TABLE `courseofferings`
  MODIFY `OfferingID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=40;

--
-- AUTO_INCREMENT for table `courses`
--
ALTER TABLE `courses`
  MODIFY `CourseID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=14;

--
-- AUTO_INCREMENT for table `degreeclassifications`
--
ALTER TABLE `degreeclassifications`
  MODIFY `ClassificationID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=5;

--
-- AUTO_INCREMENT for table `departments`
--
ALTER TABLE `departments`
  MODIFY `DepartmentID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=6;

--
-- AUTO_INCREMENT for table `enrollments`
--
ALTER TABLE `enrollments`
  MODIFY `EnrollmentID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=40;

--
-- AUTO_INCREMENT for table `fees`
--
ALTER TABLE `fees`
  MODIFY `FeeID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=18;

--
-- AUTO_INCREMENT for table `persons`
--
ALTER TABLE `persons`
  MODIFY `ID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=203;

--
-- AUTO_INCREMENT for table `programmes`
--
ALTER TABLE `programmes`
  MODIFY `ProgrammeID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=6;

--
-- AUTO_INCREMENT for table `transcripts`
--
ALTER TABLE `transcripts`
  MODIFY `TranscriptID` int(11) NOT NULL AUTO_INCREMENT, AUTO_INCREMENT=4;

--
-- Constraints for dumped tables
--

--
-- Constraints for table `admins`
--
ALTER TABLE `admins`
  ADD CONSTRAINT `fk_admin_person` FOREIGN KEY (`ID`) REFERENCES `persons` (`ID`);

--
-- Constraints for table `attendance`
--
ALTER TABLE `attendance`
  ADD CONSTRAINT `fk_attendance_enrollment` FOREIGN KEY (`EnrollmentID`) REFERENCES `enrollments` (`EnrollmentID`),
  ADD CONSTRAINT `fk_attendance_faculty` FOREIGN KEY (`FacultyID`) REFERENCES `faculty` (`ID`);

--
-- Constraints for table `courseofferings`
--
ALTER TABLE `courseofferings`
  ADD CONSTRAINT `fk_offering_course` FOREIGN KEY (`CourseID`) REFERENCES `courses` (`CourseID`),
  ADD CONSTRAINT `fk_offering_faculty` FOREIGN KEY (`FacultyID`) REFERENCES `faculty` (`ID`);

--
-- Constraints for table `courses`
--
ALTER TABLE `courses`
  ADD CONSTRAINT `fk_course_department` FOREIGN KEY (`DepartmentID`) REFERENCES `departments` (`DepartmentID`);

--
-- Constraints for table `enrollments`
--
ALTER TABLE `enrollments`
  ADD CONSTRAINT `fk_enrollment_offering` FOREIGN KEY (`OfferingID`) REFERENCES `courseofferings` (`OfferingID`),
  ADD CONSTRAINT `fk_enrollment_student` FOREIGN KEY (`StudentID`) REFERENCES `students` (`ID`);

--
-- Constraints for table `faculty`
--
ALTER TABLE `faculty`
  ADD CONSTRAINT `fk_faculty_department` FOREIGN KEY (`DepartmentID`) REFERENCES `departments` (`DepartmentID`),
  ADD CONSTRAINT `fk_faculty_person` FOREIGN KEY (`ID`) REFERENCES `persons` (`ID`);

--
-- Constraints for table `fees`
--
ALTER TABLE `fees`
  ADD CONSTRAINT `fk_fee_student` FOREIGN KEY (`StudentID`) REFERENCES `students` (`ID`);

--
-- Constraints for table `grades`
--
ALTER TABLE `grades`
  ADD CONSTRAINT `fk_grade_enrollment` FOREIGN KEY (`EnrollmentID`) REFERENCES `enrollments` (`EnrollmentID`),
  ADD CONSTRAINT `fk_grade_faculty` FOREIGN KEY (`FacultyID`) REFERENCES `faculty` (`ID`),
  ADD CONSTRAINT `fk_grade_letter` FOREIGN KEY (`Letter`) REFERENCES `gradescale` (`Letter`);

--
-- Constraints for table `programmecourses`
--
ALTER TABLE `programmecourses`
  ADD CONSTRAINT `fk_pc_course` FOREIGN KEY (`CourseID`) REFERENCES `courses` (`CourseID`),
  ADD CONSTRAINT `fk_pc_programme` FOREIGN KEY (`ProgrammeID`) REFERENCES `programmes` (`ProgrammeID`);

--
-- Constraints for table `programmes`
--
ALTER TABLE `programmes`
  ADD CONSTRAINT `fk_programme_department` FOREIGN KEY (`DepartmentID`) REFERENCES `departments` (`DepartmentID`);

--
-- Constraints for table `students`
--
ALTER TABLE `students`
  ADD CONSTRAINT `fk_student_person` FOREIGN KEY (`ID`) REFERENCES `persons` (`ID`),
  ADD CONSTRAINT `fk_student_programme` FOREIGN KEY (`ProgrammeID`) REFERENCES `programmes` (`ProgrammeID`);

--
-- Constraints for table `transcripts`
--
ALTER TABLE `transcripts`
  ADD CONSTRAINT `fk_transcript_admin` FOREIGN KEY (`AdminID`) REFERENCES `admins` (`ID`),
  ADD CONSTRAINT `fk_transcript_student` FOREIGN KEY (`StudentID`) REFERENCES `students` (`ID`);

--
-- Constraints for table `users`
--
ALTER TABLE `users`
  ADD CONSTRAINT `fk_user_person` FOREIGN KEY (`PersonID`) REFERENCES `persons` (`ID`);
COMMIT;

/*!40101 SET CHARACTER_SET_CLIENT=@OLD_CHARACTER_SET_CLIENT */;
/*!40101 SET CHARACTER_SET_RESULTS=@OLD_CHARACTER_SET_RESULTS */;
/*!40101 SET COLLATION_CONNECTION=@OLD_COLLATION_CONNECTION */;
