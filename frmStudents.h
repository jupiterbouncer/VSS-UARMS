#pragma once
#include "DBConnection.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace System::Drawing;
using namespace System::Data;
using namespace MySql::Data::MySqlClient;

namespace VSSUARMS {
    public ref class frmStudents : public System::Windows::Forms::Form {
    public:
        frmStudents() {
            InitializeComponent();
        }

    private:
        System::Windows::Forms::Label^ lblFName;
        System::Windows::Forms::Label^ lblLName;
        System::Windows::Forms::Label^ lblDOB;
        System::Windows::Forms::Label^ lblProgram;
        System::Windows::Forms::Label^ lblEmail;
        System::Windows::Forms::TextBox^ txtFName;
        System::Windows::Forms::TextBox^ txtLName;
        System::Windows::Forms::DateTimePicker^ dtpDOB;
        System::Windows::Forms::ComboBox^ cmbProgram;
        System::Windows::Forms::TextBox^ txtEmail;
        System::Windows::Forms::Button^ btnSave;
        System::Windows::Forms::DataGridView^ dataGridView1;

        void InitializeComponent() {
            this->lblFName = gcnew Label();
            this->lblLName = gcnew Label();
            this->lblDOB = gcnew Label();
            this->lblProgram = gcnew Label();
            this->lblEmail = gcnew Label();
            this->txtFName = gcnew TextBox();
            this->txtLName = gcnew TextBox();
            this->dtpDOB = gcnew DateTimePicker();
            this->cmbProgram = gcnew ComboBox();
            this->txtEmail = gcnew TextBox();
            this->btnSave = gcnew Button();
            this->dataGridView1 = gcnew DataGridView();

            this->lblFName->Text = "First Name:";
            this->lblFName->Location = Point(20, 20);
            this->txtFName->Location = Point(140, 20);

            this->lblLName->Text = "Last Name:";
            this->lblLName->Location = Point(20, 55);
            this->txtLName->Location = Point(140, 55);

            this->lblDOB->Text = "Date of Birth:";
            this->lblDOB->Location = Point(20, 90);
            this->dtpDOB->Location = Point(140, 90);
            this->dtpDOB->Format = DateTimePickerFormat::Short;

            this->lblProgram->Text = "Program:";
            this->lblProgram->Location = Point(20, 125);
            this->cmbProgram->Location = Point(140, 125);
            this->cmbProgram->Items->AddRange(gcnew array<String^> { "BSc CS", "BSc MIS", "BSc BA" });

            this->lblEmail->Text = "Email:";
            this->lblEmail->Location = Point(20, 160);
            this->txtEmail->Location = Point(140, 160);

            this->btnSave->Text = "Save";
            this->btnSave->Location = Point(140, 195);
            this->btnSave->Click += gcnew EventHandler(this, &frmStudents::btnSave_Click);

            this->dataGridView1->Location = Point(20, 240);
            this->dataGridView1->Size = System::Drawing::Size(500, 250);

            this->Text = "Manage Students";
            this->ClientSize = System::Drawing::Size(550, 520);
            this->Controls->Add(lblFName);
            this->Controls->Add(txtFName);
            this->Controls->Add(lblLName);
            this->Controls->Add(txtLName);
            this->Controls->Add(lblDOB);
            this->Controls->Add(dtpDOB);
            this->Controls->Add(lblProgram);
            this->Controls->Add(cmbProgram);
            this->Controls->Add(lblEmail);
            this->Controls->Add(txtEmail);
            this->Controls->Add(btnSave);
            this->Controls->Add(dataGridView1);

            this->Load += gcnew EventHandler(this, &frmStudents::frmStudents_Load);
        }

        System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            sqlConn->Open();

            MySqlCommand^ sqlCmd = gcnew MySqlCommand();
            sqlCmd->Connection = sqlConn;
            sqlCmd->CommandText =
                "INSERT INTO Students (FirstName, LastName, DOB, Program, EnrollmentDate, Email) "
                "VALUES (@firstName, @lastName, @dob, @program, CURDATE(), @email)";
            sqlCmd->Parameters->AddWithValue("@firstName", txtFName->Text);
            sqlCmd->Parameters->AddWithValue("@lastName", txtLName->Text);
            sqlCmd->Parameters->AddWithValue("@dob", dtpDOB->Value.Date);
            sqlCmd->Parameters->AddWithValue("@program", cmbProgram->Text);
            sqlCmd->Parameters->AddWithValue("@email", txtEmail->Text);

            sqlCmd->ExecuteNonQuery();
            sqlConn->Close();

            MessageBox::Show("Student saved.");
            LoadStudents();
        }

        System::Void frmStudents_Load(System::Object^ sender, System::EventArgs^ e) {
            LoadStudents();
        }

        void LoadStudents() {
            MySqlConnection^ conn = DBConnection::GetConnection();
            String^ query = "SELECT * FROM Students";
            MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
            DataTable^ dt = gcnew DataTable();
            adapter->Fill(dt);
            dataGridView1->DataSource = dt;
        }
    };
}