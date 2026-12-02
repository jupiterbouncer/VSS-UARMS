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

    protected:
        ~frmEnrollment() {
            if (components) {
                delete components;
            }
        }

    private:
        System::ComponentModel::Container^ components;
        System::Windows::Forms::Label^ lblStudent;
        System::Windows::Forms::ComboBox^ cmbStudent;
        System::Windows::Forms::Label^ lblCourse;
        System::Windows::Forms::ComboBox^ cmbCourse;
        System::Windows::Forms::Label^ lblSemester;
        System::Windows::Forms::TextBox^ txtSemester;
        System::Windows::Forms::Label^ lblGrade;
        System::Windows::Forms::TextBox^ txtGrade;
        System::Windows::Forms::Button^ btnEnroll;
        System::Windows::Forms::DataGridView^ dataGridView1;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            this->lblStudent = (gcnew System::Windows::Forms::Label());
            this->cmbStudent = (gcnew System::Windows::Forms::ComboBox());
            this->lblCourse = (gcnew System::Windows::Forms::Label());
            this->cmbCourse = (gcnew System::Windows::Forms::ComboBox());
            this->lblSemester = (gcnew System::Windows::Forms::Label());
            this->txtSemester = (gcnew System::Windows::Forms::TextBox());
            this->lblGrade = (gcnew System::Windows::Forms::Label());
            this->txtGrade = (gcnew System::Windows::Forms::TextBox());
            this->btnEnroll = (gcnew System::Windows::Forms::Button());
            this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
            this->SuspendLayout();
            //
            // lblStudent
            //
            this->lblStudent->Text = "Student:";
            this->lblStudent->Location = System::Drawing::Point(20, 20);
            this->lblStudent->Name = L"lblStudent";
            this->lblStudent->TabIndex = 0;
            //
            // cmbStudent
            //
            this->cmbStudent->Location = System::Drawing::Point(140, 20);
            this->cmbStudent->Size = System::Drawing::Size(250, 21);
            this->cmbStudent->Name = L"cmbStudent";
            this->cmbStudent->TabIndex = 1;
            //
            // lblCourse
            //
            this->lblCourse->Text = "Course:";
            this->lblCourse->Location = System::Drawing::Point(20, 55);
            this->lblCourse->Name = L"lblCourse";
            this->lblCourse->TabIndex = 2;
            //
            // cmbCourse
            //
            this->cmbCourse->Location = System::Drawing::Point(140, 55);
            this->cmbCourse->Size = System::Drawing::Size(250, 21);
            this->cmbCourse->Name = L"cmbCourse";
            this->cmbCourse->TabIndex = 3;
            //
            // lblSemester
            //
            this->lblSemester->Text = "Semester:";
            this->lblSemester->Location = System::Drawing::Point(20, 90);
            this->lblSemester->Name = L"lblSemester";
            this->lblSemester->TabIndex = 4;
            //
            // txtSemester
            //
            this->txtSemester->Location = System::Drawing::Point(140, 90);
            this->txtSemester->Name = L"txtSemester";
            this->txtSemester->TabIndex = 5;
            //
            // lblGrade
            //
            this->lblGrade->Text = "Grade:";
            this->lblGrade->Location = System::Drawing::Point(20, 125);
            this->lblGrade->Name = L"lblGrade";
            this->lblGrade->TabIndex = 6;
            //
            // txtGrade
            //
            this->txtGrade->Location = System::Drawing::Point(140, 125);
            this->txtGrade->Name = L"txtGrade";
            this->txtGrade->TabIndex = 7;
            //
            // btnEnroll
            //
            this->btnEnroll->Location = System::Drawing::Point(140, 160);
            this->btnEnroll->Text = "Enroll / Save Grade";
            this->btnEnroll->Name = L"btnEnroll";
            this->btnEnroll->TabIndex = 8;
            this->btnEnroll->Click += gcnew System::EventHandler(this, &frmEnrollment::btnEnroll_Click);
            //
            // dataGridView1
            //
            this->dataGridView1->Location = System::Drawing::Point(20, 210);
            this->dataGridView1->Size = System::Drawing::Size(500, 250);
            this->dataGridView1->Name = L"dataGridView1";
            this->dataGridView1->TabIndex = 9;
            //
            // frmEnrollment
            //
            this->ClientSize = System::Drawing::Size(550, 480);
            this->Controls->Add(this->lblStudent);
            this->Controls->Add(this->cmbStudent);
            this->Controls->Add(this->lblCourse);
            this->Controls->Add(this->cmbCourse);
            this->Controls->Add(this->lblSemester);
            this->Controls->Add(this->txtSemester);
            this->Controls->Add(this->lblGrade);
            this->Controls->Add(this->txtGrade);
            this->Controls->Add(this->btnEnroll);
            this->Controls->Add(this->dataGridView1);
            this->Name = L"frmEnrollment";
            this->Text = L"Enrollment && Grades";
            this->Load += gcnew System::EventHandler(this, &frmEnrollment::frmEnrollment_Load);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();
        }
#pragma endregion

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
