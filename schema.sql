-- Academic Records System — database schema

CREATE DATABASE IF NOT EXISTS academicrecords;
USE academicrecords;

CREATE TABLE Students (
    StudentID INT AUTO_INCREMENT PRIMARY KEY,
    FirstName VARCHAR(50) NOT NULL,
    LastName VARCHAR(50) NOT NULL,
    DOB DATE,
    Program VARCHAR(100),
    EnrollmentDate DATE,
    Email VARCHAR(100),
    StudentPhoto LONGBLOB NULL
);

CREATE TABLE Courses (
    CourseID INT AUTO_INCREMENT PRIMARY KEY,
    CourseCode VARCHAR(10) NOT NULL,
    CourseName VARCHAR(100) NOT NULL,
    Credits INT NOT NULL
);

CREATE TABLE Enrollments (
    EnrollmentID INT AUTO_INCREMENT PRIMARY KEY,
    StudentID INT NOT NULL,
    CourseID INT NOT NULL,
    Semester VARCHAR(20),
    Grade VARCHAR(2),
    FOREIGN KEY (StudentID) REFERENCES Students(StudentID),
    FOREIGN KEY (CourseID) REFERENCES Courses(CourseID)
);

INSERT INTO Courses (CourseCode, CourseName, Credits) VALUES
    ('SOAN411', 'Leadership IV', 2),
    ('CS313', 'Intermediate Computer Programming', 2),
    ('CS330', 'Hardware & Systems Fundamentals', 1);
