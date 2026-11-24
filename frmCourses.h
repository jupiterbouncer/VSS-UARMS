#pragma once
#include "DBConnection.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace System::Drawing;
using namespace System::Data;
using namespace MySql::Data::MySqlClient;

namespace VSSUARMS {
    public ref class frmCourses : public System::Windows::Forms::Form {
    public:
        frmCourses() {
            InitializeComponent();
        }

    private:
        System::Windows::Forms::Label^ lblCourseCode;
        System::Windows::Forms::Label^ lblCourseName;
        System::Windows::Forms::Label^ lblCredits;
        System::Windows::Forms::TextBox^ txtCourseCode;
        System::Windows::Forms::TextBox^ txtCourseName;
        System::Windows::Forms::TextBox^ txtCredits;
        System::Windows::Forms::Button^ btnSave;
        System::Windows::Forms::DataGridView^ dataGridView1;

        void InitializeComponent() {
            this->lblCourseCode = gcnew Label();
            this->lblCourseName = gcnew Label();
            this->lblCredits = gcnew Label();
            this->txtCourseCode = gcnew TextBox();
            this->txtCourseName = gcnew TextBox();
            this->txtCredits = gcnew TextBox();
            this->btnSave = gcnew Button();
            this->dataGridView1 = gcnew DataGridView();

            this->lblCourseCode->Text = "Course Code:";
            this->lblCourseCode->Location = Point(20, 20);
            this->txtCourseCode->Location = Point(140, 20);

            this->lblCourseName->Text = "Course Name:";
            this->lblCourseName->Location = Point(20, 55);
            this->txtCourseName->Location = Point(140, 55);

            this->lblCredits->Text = "Credits:";
            this->lblCredits->Location = Point(20, 90);
            this->txtCredits->Location = Point(140, 90);

            this->btnSave->Text = "Save";
            this->btnSave->Location = Point(140, 125);
            this->btnSave->Click += gcnew EventHandler(this, &frmCourses::btnSave_Click);

            this->dataGridView1->Location = Point(20, 170);
            this->dataGridView1->Size = System::Drawing::Size(450, 250);

            this->Text = "Manage Courses";
            this->ClientSize = System::Drawing::Size(500, 450);
            this->Controls->Add(lblCourseCode);
            this->Controls->Add(txtCourseCode);
            this->Controls->Add(lblCourseName);
            this->Controls->Add(txtCourseName);
            this->Controls->Add(lblCredits);
            this->Controls->Add(txtCredits);
            this->Controls->Add(btnSave);
            this->Controls->Add(dataGridView1);

            this->Load += gcnew EventHandler(this, &frmCourses::frmCourses_Load);
        }

        // ASSUMPTION: Credits is typed as free text and parsed with Convert::ToInt32;
        // a production form would validate this before attempting the conversion
        // (it'll throw a FormatException on non-numeric input as written).
        System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            sqlConn->Open();

            MySqlCommand^ sqlCmd = gcnew MySqlCommand();
            sqlCmd->Connection = sqlConn;
            sqlCmd->CommandText =
                "INSERT INTO Courses (CourseCode, CourseName, Credits) "
                "VALUES (@code, @name, @credits)";
            sqlCmd->Parameters->AddWithValue("@code", txtCourseCode->Text);
            sqlCmd->Parameters->AddWithValue("@name", txtCourseName->Text);
            sqlCmd->Parameters->AddWithValue("@credits", Convert::ToInt32(txtCredits->Text));

            sqlCmd->ExecuteNonQuery();
            sqlConn->Close();

            MessageBox::Show("Course saved.");
            LoadCourses();
        }

        System::Void frmCourses_Load(System::Object^ sender, System::EventArgs^ e) {
            LoadCourses();
        }

        void LoadCourses() {
            MySqlConnection^ conn = DBConnection::GetConnection();
            String^ query = "SELECT * FROM Courses";
            MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
            DataTable^ dt = gcnew DataTable();
            adapter->Fill(dt);
            dataGridView1->DataSource = dt;
        }
    };
}