#pragma once
#include "DBConnection.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace System::Drawing;
using namespace System::Data;
using namespace MySql::Data::MySqlClient;

namespace VSSUARMS {
    public ref class frmEnrollment : public System::Windows::Forms::Form {
    public:
        frmEnrollment() {
            InitializeComponent();
        }

    private:
        System::Windows::Forms::Label^ lblStudent;
        System::Windows::Forms::Label^ lblCourse;
        System::Windows::Forms::Label^ lblSemester;
        System::Windows::Forms::Label^ lblGrade;
        System::Windows::Forms::ComboBox^ cmbStudent;
        System::Windows::Forms::ComboBox^ cmbCourse;
        System::Windows::Forms::TextBox^ txtSemester;
        System::Windows::Forms::TextBox^ txtGrade;
        System::Windows::Forms::Button^ btnEnroll;
        System::Windows::Forms::DataGridView^ dataGridView1;

        void InitializeComponent() {
            this->lblStudent = gcnew Label();
            this->lblCourse = gcnew Label();
            this->lblSemester = gcnew Label();
            this->lblGrade = gcnew Label();
            this->cmbStudent = gcnew ComboBox();
            this->cmbCourse = gcnew ComboBox();
            this->txtSemester = gcnew TextBox();
            this->txtGrade = gcnew TextBox();
            this->btnEnroll = gcnew Button();
            this->dataGridView1 = gcnew DataGridView();

            this->lblStudent->Text = "Student:";
            this->lblStudent->Location = Point(20, 20);
            this->cmbStudent->Location = Point(140, 20);
            this->cmbStudent->Width = 250;

            this->lblCourse->Text = "Course:";
            this->lblCourse->Location = Point(20, 55);
            this->cmbCourse->Location = Point(140, 55);
            this->cmbCourse->Width = 250;

            this->lblSemester->Text = "Semester:";
            this->lblSemester->Location = Point(20, 90);
            this->txtSemester->Location = Point(140, 90);

            this->lblGrade->Text = "Grade:";
            this->lblGrade->Location = Point(20, 125);
            this->txtGrade->Location = Point(140, 125);

            this->btnEnroll->Text = "Enroll / Save Grade";
            this->btnEnroll->Location = Point(140, 160);
            this->btnEnroll->Click += gcnew EventHandler(this, &frmEnrollment::btnEnroll_Click);

            this->dataGridView1->Location = Point(20, 210);
            this->dataGridView1->Size = System::Drawing::Size(500, 250);

            this->Text = "Enrollment && Grades";
            this->ClientSize = System::Drawing::Size(550, 480);
            this->Controls->Add(lblStudent);
            this->Controls->Add(cmbStudent);
            this->Controls->Add(lblCourse);
            this->Controls->Add(cmbCourse);
            this->Controls->Add(lblSemester);
            this->Controls->Add(txtSemester);
            this->Controls->Add(lblGrade);
            this->Controls->Add(txtGrade);
            this->Controls->Add(btnEnroll);
            this->Controls->Add(dataGridView1);

            this->Load += gcnew EventHandler(this, &frmEnrollment::frmEnrollment_Load);
        }

        // ASSUMPTION: the combo boxes are populated with plain "ID - Label"
        // strings and we split on " - " to recover the numeric ID when saving.
        // A more robust build would bind DisplayMember/ValueMember directly to
        // a DataTable instead of parsing strings back apart like this.
        System::Void frmEnrollment_Load(System::Object^ sender, System::EventArgs^ e) {
            MySqlConnection^ conn = DBConnection::GetConnection();

            MySqlDataAdapter^ studentAdapter = gcnew MySqlDataAdapter(
                "SELECT StudentID, CONCAT(FirstName, ' ', LastName) AS FullName FROM Students", conn);
            DataTable^ students = gcnew DataTable();
            studentAdapter->Fill(students);
            for each (DataRow ^ row in students->Rows)
                cmbStudent->Items->Add(row["StudentID"]->ToString() + " - " + row["FullName"]->ToString());

            MySqlDataAdapter^ courseAdapter = gcnew MySqlDataAdapter(
                "SELECT CourseID, CourseCode FROM Courses", conn);
            DataTable^ courses = gcnew DataTable();
            courseAdapter->Fill(courses);
            for each (DataRow ^ row in courses->Rows)
                cmbCourse->Items->Add(row["CourseID"]->ToString() + " - " + row["CourseCode"]->ToString());

            LoadGrid();
        }

        System::Void btnEnroll_Click(System::Object^ sender, System::EventArgs^ e) {
            if (cmbStudent->SelectedItem == nullptr || cmbCourse->SelectedItem == nullptr) {
                MessageBox::Show("Select a student and a course.");
                return;
            }

            String^ studentId = cmbStudent->SelectedItem->ToString()->Split(' ')[0];
            String^ courseId = cmbCourse->SelectedItem->ToString()->Split(' ')[0];

            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            sqlConn->Open();

            MySqlCommand^ sqlCmd = gcnew MySqlCommand();
            sqlCmd->Connection = sqlConn;
            sqlCmd->CommandText =
                "INSERT INTO Enrollments (StudentID, CourseID, Semester, Grade) "
                "VALUES (@studentId, @courseId, @semester, @grade)";
            sqlCmd->Parameters->AddWithValue("@studentId", Convert::ToInt32(studentId));
            sqlCmd->Parameters->AddWithValue("@courseId", Convert::ToInt32(courseId));
            sqlCmd->Parameters->AddWithValue("@semester", txtSemester->Text);
            sqlCmd->Parameters->AddWithValue("@grade", txtGrade->Text);

            sqlCmd->ExecuteNonQuery();
            sqlConn->Close();

            MessageBox::Show("Enrollment saved.");
            LoadGrid();
        }

        void LoadGrid() {
            MySqlConnection^ conn = DBConnection::GetConnection();
            String^ query =
                "SELECT e.EnrollmentID, CONCAT(s.FirstName, ' ', s.LastName) AS Student, "
                "c.CourseCode, e.Semester, e.Grade "
                "FROM Enrollments e "
                "JOIN Students s ON e.StudentID = s.StudentID "
                "JOIN Courses c ON e.CourseID = c.CourseID";
            MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
            DataTable^ dt = gcnew DataTable();
            adapter->Fill(dt);
            dataGridView1->DataSource = dt;
        }
    };
}