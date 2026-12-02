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

    protected:
        ~frmCourses() {
            if (components) {
                delete components;
            }
        }

    private:
        System::ComponentModel::Container^ components;
        System::Windows::Forms::Label^ lblCourseCode;
        System::Windows::Forms::TextBox^ txtCourseCode;
        System::Windows::Forms::Label^ lblCourseName;
        System::Windows::Forms::TextBox^ txtCourseName;
        System::Windows::Forms::Label^ lblCredits;
        System::Windows::Forms::TextBox^ txtCredits;
        System::Windows::Forms::Button^ btnSave;
        System::Windows::Forms::DataGridView^ dataGridView1;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            this->lblCourseCode = (gcnew System::Windows::Forms::Label());
            this->txtCourseCode = (gcnew System::Windows::Forms::TextBox());
            this->lblCourseName = (gcnew System::Windows::Forms::Label());
            this->txtCourseName = (gcnew System::Windows::Forms::TextBox());
            this->lblCredits = (gcnew System::Windows::Forms::Label());
            this->txtCredits = (gcnew System::Windows::Forms::TextBox());
            this->btnSave = (gcnew System::Windows::Forms::Button());
            this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
            this->SuspendLayout();
            //
            // lblCourseCode
            //
            this->lblCourseCode->Text = "Course Code:";
            this->lblCourseCode->Location = System::Drawing::Point(20, 20);
            this->lblCourseCode->Name = L"lblCourseCode";
            this->lblCourseCode->TabIndex = 0;
            //
            // txtCourseCode
            //
            this->txtCourseCode->Location = System::Drawing::Point(140, 20);
            this->txtCourseCode->Name = L"txtCourseCode";
            this->txtCourseCode->TabIndex = 1;
            //
            // lblCourseName
            //
            this->lblCourseName->Text = "Course Name:";
            this->lblCourseName->Location = System::Drawing::Point(20, 55);
            this->lblCourseName->Name = L"lblCourseName";
            this->lblCourseName->TabIndex = 2;
            //
            // txtCourseName
            //
            this->txtCourseName->Location = System::Drawing::Point(140, 55);
            this->txtCourseName->Name = L"txtCourseName";
            this->txtCourseName->TabIndex = 3;
            //
            // lblCredits
            //
            this->lblCredits->Text = "Credits:";
            this->lblCredits->Location = System::Drawing::Point(20, 90);
            this->lblCredits->Name = L"lblCredits";
            this->lblCredits->TabIndex = 4;
            //
            // txtCredits
            //
            this->txtCredits->Location = System::Drawing::Point(140, 90);
            this->txtCredits->Name = L"txtCredits";
            this->txtCredits->TabIndex = 5;
            //
            // btnSave
            //
            this->btnSave->Location = System::Drawing::Point(140, 125);
            this->btnSave->Text = "Save";
            this->btnSave->Name = L"btnSave";
            this->btnSave->TabIndex = 6;
            this->btnSave->Click += gcnew System::EventHandler(this, &frmCourses::btnSave_Click);
            //
            // dataGridView1
            //
            this->dataGridView1->Location = System::Drawing::Point(20, 170);
            this->dataGridView1->Size = System::Drawing::Size(450, 250);
            this->dataGridView1->Name = L"dataGridView1";
            this->dataGridView1->TabIndex = 7;
            //
            // frmCourses
            //
            this->ClientSize = System::Drawing::Size(500, 450);
            this->Controls->Add(this->lblCourseCode);
            this->Controls->Add(this->txtCourseCode);
            this->Controls->Add(this->lblCourseName);
            this->Controls->Add(this->txtCourseName);
            this->Controls->Add(this->lblCredits);
            this->Controls->Add(this->txtCredits);
            this->Controls->Add(this->btnSave);
            this->Controls->Add(this->dataGridView1);
            this->Name = L"frmCourses";
            this->Text = L"Manage Courses";
            this->Load += gcnew System::EventHandler(this, &frmCourses::frmCourses_Load);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();
        }
#pragma endregion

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
