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

    protected:
        ~frmStudents() {
            if (components) {
                delete components;
            }
        }

    private:
        System::ComponentModel::Container^ components;
        System::Windows::Forms::Label^ lblFName;
        System::Windows::Forms::TextBox^ txtFName;
        System::Windows::Forms::Label^ lblLName;
        System::Windows::Forms::TextBox^ txtLName;
        System::Windows::Forms::Label^ lblDOB;
        System::Windows::Forms::DateTimePicker^ dtpDOB;
        System::Windows::Forms::Label^ lblProgram;
        System::Windows::Forms::ComboBox^ cmbProgram;
        System::Windows::Forms::Label^ lblEmail;
        System::Windows::Forms::TextBox^ txtEmail;
        System::Windows::Forms::Button^ btnSave;
        System::Windows::Forms::DataGridView^ dataGridView1;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            this->lblFName = (gcnew System::Windows::Forms::Label());
            this->txtFName = (gcnew System::Windows::Forms::TextBox());
            this->lblLName = (gcnew System::Windows::Forms::Label());
            this->txtLName = (gcnew System::Windows::Forms::TextBox());
            this->lblDOB = (gcnew System::Windows::Forms::Label());
            this->dtpDOB = (gcnew System::Windows::Forms::DateTimePicker());
            this->lblProgram = (gcnew System::Windows::Forms::Label());
            this->cmbProgram = (gcnew System::Windows::Forms::ComboBox());
            this->lblEmail = (gcnew System::Windows::Forms::Label());
            this->txtEmail = (gcnew System::Windows::Forms::TextBox());
            this->btnSave = (gcnew System::Windows::Forms::Button());
            this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
            this->SuspendLayout();
            //
            // lblFName
            //
            this->lblFName->Text = "First Name:";
            this->lblFName->Location = System::Drawing::Point(20, 20);
            this->lblFName->Name = L"lblFName";
            this->lblFName->TabIndex = 0;
            //
            // txtFName
            //
            this->txtFName->Location = System::Drawing::Point(140, 20);
            this->txtFName->Name = L"txtFName";
            this->txtFName->TabIndex = 1;
            //
            // lblLName
            //
            this->lblLName->Text = "Last Name:";
            this->lblLName->Location = System::Drawing::Point(20, 55);
            this->lblLName->Name = L"lblLName";
            this->lblLName->TabIndex = 2;
            //
            // txtLName
            //
            this->txtLName->Location = System::Drawing::Point(140, 55);
            this->txtLName->Name = L"txtLName";
            this->txtLName->TabIndex = 3;
            //
            // lblDOB
            //
            this->lblDOB->Text = "Date of Birth:";
            this->lblDOB->Location = System::Drawing::Point(20, 90);
            this->lblDOB->Name = L"lblDOB";
            this->lblDOB->TabIndex = 4;
            //
            // dtpDOB
            //
            this->dtpDOB->Location = System::Drawing::Point(140, 90);
            this->dtpDOB->Format = System::Windows::Forms::DateTimePickerFormat::Short;
            this->dtpDOB->Name = L"dtpDOB";
            this->dtpDOB->TabIndex = 5;
            //
            // lblProgram
            //
            this->lblProgram->Text = "Program:";
            this->lblProgram->Location = System::Drawing::Point(20, 125);
            this->lblProgram->Name = L"lblProgram";
            this->lblProgram->TabIndex = 6;
            //
            // cmbProgram
            //
            this->cmbProgram->Location = System::Drawing::Point(140, 125);
            this->cmbProgram->Items->AddRange(gcnew cli::array<System::Object^>(3) { "BSc CS", "BSc MIS", "BSc BA" });
            this->cmbProgram->Name = L"cmbProgram";
            this->cmbProgram->TabIndex = 7;
            //
            // lblEmail
            //
            this->lblEmail->Text = "Email:";
            this->lblEmail->Location = System::Drawing::Point(20, 160);
            this->lblEmail->Name = L"lblEmail";
            this->lblEmail->TabIndex = 8;
            //
            // txtEmail
            //
            this->txtEmail->Location = System::Drawing::Point(140, 160);
            this->txtEmail->Name = L"txtEmail";
            this->txtEmail->TabIndex = 9;
            //
            // btnSave
            //
            this->btnSave->Location = System::Drawing::Point(140, 195);
            this->btnSave->Text = "Save";
            this->btnSave->Name = L"btnSave";
            this->btnSave->TabIndex = 10;
            this->btnSave->Click += gcnew System::EventHandler(this, &frmStudents::btnSave_Click);
            //
            // dataGridView1
            //
            this->dataGridView1->Location = System::Drawing::Point(20, 240);
            this->dataGridView1->Size = System::Drawing::Size(500, 250);
            this->dataGridView1->Name = L"dataGridView1";
            this->dataGridView1->TabIndex = 11;
            //
            // frmStudents
            //
            this->ClientSize = System::Drawing::Size(550, 520);
            this->Controls->Add(this->lblFName);
            this->Controls->Add(this->txtFName);
            this->Controls->Add(this->lblLName);
            this->Controls->Add(this->txtLName);
            this->Controls->Add(this->lblDOB);
            this->Controls->Add(this->dtpDOB);
            this->Controls->Add(this->lblProgram);
            this->Controls->Add(this->cmbProgram);
            this->Controls->Add(this->lblEmail);
            this->Controls->Add(this->txtEmail);
            this->Controls->Add(this->btnSave);
            this->Controls->Add(this->dataGridView1);
            this->Name = L"frmStudents";
            this->Text = L"Manage Students";
            this->Load += gcnew System::EventHandler(this, &frmStudents::frmStudents_Load);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();
        }
#pragma endregion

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
