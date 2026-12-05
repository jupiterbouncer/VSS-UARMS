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
        int courseID = 0;
        bool courseActive = true;
        System::Windows::Forms::Label^ lblDepartment;
        System::Windows::Forms::ComboBox^ cmbDepartment;
        System::Windows::Forms::Label^ lblCourseCode;
        System::Windows::Forms::TextBox^ txtCourseCode;
        System::Windows::Forms::Label^ lblCourseName;
        System::Windows::Forms::TextBox^ txtCourseName;
        System::Windows::Forms::Label^ lblCredits;
        System::Windows::Forms::TextBox^ txtCredits;
        System::Windows::Forms::Button^ btnSave;
        System::Windows::Forms::Button^ btnUpdate;
        System::Windows::Forms::Button^ btnDelete;
        System::Windows::Forms::Button^ btnCancel;
        System::Windows::Forms::TextBox^ txtFind;
        System::Windows::Forms::Button^ btnFind;
        System::Windows::Forms::DataGridView^ dataGridView1;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            this->lblDepartment = (gcnew System::Windows::Forms::Label());
            this->cmbDepartment = (gcnew System::Windows::Forms::ComboBox());
            this->lblCourseCode = (gcnew System::Windows::Forms::Label());
            this->txtCourseCode = (gcnew System::Windows::Forms::TextBox());
            this->lblCourseName = (gcnew System::Windows::Forms::Label());
            this->txtCourseName = (gcnew System::Windows::Forms::TextBox());
            this->lblCredits = (gcnew System::Windows::Forms::Label());
            this->txtCredits = (gcnew System::Windows::Forms::TextBox());
            this->btnSave = (gcnew System::Windows::Forms::Button());
            this->btnUpdate = (gcnew System::Windows::Forms::Button());
            this->btnDelete = (gcnew System::Windows::Forms::Button());
            this->btnCancel = (gcnew System::Windows::Forms::Button());
            this->txtFind = (gcnew System::Windows::Forms::TextBox());
            this->btnFind = (gcnew System::Windows::Forms::Button());
            this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
            this->SuspendLayout();
            //
            // lblDepartment
            //
            this->lblDepartment->AutoSize = true;
            this->lblDepartment->Text = L"Department:";
            this->lblDepartment->Location = System::Drawing::Point(20, 20);
            this->lblDepartment->Name = L"lblDepartment";
            this->lblDepartment->TabIndex = 0;
            //
            // cmbDepartment
            //
            this->cmbDepartment->Location = System::Drawing::Point(140, 20);
            this->cmbDepartment->Name = L"cmbDepartment";
            this->cmbDepartment->Size = System::Drawing::Size(300, 25);
            this->cmbDepartment->TabIndex = 1;
            this->cmbDepartment->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
            this->cmbDepartment->FormattingEnabled = true;
            //
            // lblCourseCode
            //
            this->lblCourseCode->AutoSize = true;
            this->lblCourseCode->Text = L"Course Code:";
            this->lblCourseCode->Location = System::Drawing::Point(20, 60);
            this->lblCourseCode->Name = L"lblCourseCode";
            this->lblCourseCode->TabIndex = 2;
            //
            // txtCourseCode
            //
            this->txtCourseCode->Location = System::Drawing::Point(140, 60);
            this->txtCourseCode->Name = L"txtCourseCode";
            this->txtCourseCode->Size = System::Drawing::Size(180, 25);
            this->txtCourseCode->TabIndex = 3;
            this->txtCourseCode->MaxLength = 20;
            //
            // lblCourseName
            //
            this->lblCourseName->AutoSize = true;
            this->lblCourseName->Text = L"Course Name:";
            this->lblCourseName->Location = System::Drawing::Point(20, 100);
            this->lblCourseName->Name = L"lblCourseName";
            this->lblCourseName->TabIndex = 4;
            //
            // txtCourseName
            //
            this->txtCourseName->Location = System::Drawing::Point(140, 100);
            this->txtCourseName->Name = L"txtCourseName";
            this->txtCourseName->Size = System::Drawing::Size(300, 25);
            this->txtCourseName->TabIndex = 5;
            this->txtCourseName->MaxLength = 150;
            //
            // lblCredits
            //
            this->lblCredits->AutoSize = true;
            this->lblCredits->Text = L"Credits:";
            this->lblCredits->Location = System::Drawing::Point(20, 140);
            this->lblCredits->Name = L"lblCredits";
            this->lblCredits->TabIndex = 6;
            //
            // txtCredits
            //
            this->txtCredits->Location = System::Drawing::Point(140, 140);
            this->txtCredits->Name = L"txtCredits";
            this->txtCredits->Size = System::Drawing::Size(100, 25);
            this->txtCredits->TabIndex = 7;
            //
            // btnSave
            //
            this->btnSave->Text = L"Save";
            this->btnSave->Location = System::Drawing::Point(140, 180);
            this->btnSave->Name = L"btnSave";
            this->btnSave->Size = System::Drawing::Size(100, 32);
            this->btnSave->TabIndex = 8;
            this->btnSave->BackColor = System::Drawing::Color::FromArgb(101, 29, 50);
            this->btnSave->ForeColor = System::Drawing::Color::White;
            this->btnSave->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnSave->UseVisualStyleBackColor = false;
            this->btnSave->Click += gcnew System::EventHandler(this, &frmCourses::btnSave_Click);
            //
            // btnUpdate
            //
            this->btnUpdate->Text = L"Update";
            this->btnUpdate->Location = System::Drawing::Point(250, 180);
            this->btnUpdate->Name = L"btnUpdate";
            this->btnUpdate->Size = System::Drawing::Size(100, 32);
            this->btnUpdate->TabIndex = 9;
            this->btnUpdate->Click += gcnew System::EventHandler(this, &frmCourses::btnUpdate_Click);
            //
            // btnDelete
            //
            this->btnDelete->Text = L"Deactivate";
            this->btnDelete->Location = System::Drawing::Point(360, 180);
            this->btnDelete->Name = L"btnDelete";
            this->btnDelete->Size = System::Drawing::Size(120, 32);
            this->btnDelete->TabIndex = 10;
            this->btnDelete->Click += gcnew System::EventHandler(this, &frmCourses::btnDelete_Click);
            //
            // btnCancel
            //
            this->btnCancel->Text = L"Cancel";
            this->btnCancel->Location = System::Drawing::Point(490, 180);
            this->btnCancel->Name = L"btnCancel";
            this->btnCancel->Size = System::Drawing::Size(100, 32);
            this->btnCancel->TabIndex = 11;
            this->btnCancel->Click += gcnew System::EventHandler(this, &frmCourses::btnCancel_Click);
            //
            // txtFind
            //
            this->txtFind->Location = System::Drawing::Point(20, 228);
            this->txtFind->Name = L"txtFind";
            this->txtFind->Size = System::Drawing::Size(300, 25);
            this->txtFind->TabIndex = 12;
            //
            // btnFind
            //
            this->btnFind->Text = L"Find";
            this->btnFind->Location = System::Drawing::Point(330, 225);
            this->btnFind->Name = L"btnFind";
            this->btnFind->Size = System::Drawing::Size(80, 32);
            this->btnFind->TabIndex = 13;
            this->btnFind->Click += gcnew System::EventHandler(this, &frmCourses::btnFind_Click);
            //
            // dataGridView1
            //
            this->dataGridView1->Location = System::Drawing::Point(20, 270);
            this->dataGridView1->Name = L"dataGridView1";
            this->dataGridView1->Size = System::Drawing::Size(780, 270);
            this->dataGridView1->TabIndex = 14;
            this->dataGridView1->AllowUserToAddRows = false;
            this->dataGridView1->AllowUserToDeleteRows = false;
            this->dataGridView1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left | System::Windows::Forms::AnchorStyles::Right);
            this->dataGridView1->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->dataGridView1->BackgroundColor = System::Drawing::Color::White;
            this->dataGridView1->MultiSelect = false;
            this->dataGridView1->ReadOnly = true;
            this->dataGridView1->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            this->dataGridView1->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &frmCourses::dataGridView1_CellClick);
            //
            // frmCourses
            //
            this->BackColor = System::Drawing::Color::FromArgb(248, 247, 244);
            this->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
            this->ClientSize = System::Drawing::Size(820, 560);
            this->Controls->Add(this->lblDepartment);
            this->Controls->Add(this->cmbDepartment);
            this->Controls->Add(this->lblCourseCode);
            this->Controls->Add(this->txtCourseCode);
            this->Controls->Add(this->lblCourseName);
            this->Controls->Add(this->txtCourseName);
            this->Controls->Add(this->lblCredits);
            this->Controls->Add(this->txtCredits);
            this->Controls->Add(this->btnSave);
            this->Controls->Add(this->btnUpdate);
            this->Controls->Add(this->btnDelete);
            this->Controls->Add(this->btnCancel);
            this->Controls->Add(this->txtFind);
            this->Controls->Add(this->btnFind);
            this->Controls->Add(this->dataGridView1);
            this->Name = L"frmCourses";
            this->Text = L"Manage Courses";
            this->Load += gcnew System::EventHandler(this, &frmCourses::frmCourses_Load);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();
        }
#pragma endregion

        // Credits is typed as free text and parsed as Decimal
        // to support fractional course credits such as 0.5.
        bool ValidateCourse(Decimal% credits) {
            if (cmbDepartment->SelectedIndex == -1 ||
                txtCourseCode->Text->Trim() == "" || txtCourseName->Text->Trim() == "") {
                MessageBox::Show("Complete all fields.");
                return false;
            }

            if (!Decimal::TryParse(txtCredits->Text, credits) ||
                credits <= Decimal::Zero || credits >= Decimal(1000) ||
                Decimal::Round(credits, 2) != credits) {
                MessageBox::Show("Enter valid course credits.");
                return false;
            }
            return true;
        }

        void ClearFields() {
            courseID = 0;
            courseActive = true;
            cmbDepartment->SelectedIndex = -1;
            txtCourseCode->Clear();
            txtCourseName->Clear();
            txtCredits->Clear();
            btnDelete->Text = "Deactivate";
            dataGridView1->ClearSelection();
        }

        void SaveCourse(bool update) {
            Decimal credits;
            if (update && courseID == 0) {
                MessageBox::Show("Select a course.");
                return;
            }
            if (!ValidateCourse(credits))
                return;

            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            MySqlCommand^ sqlCmd = gcnew MySqlCommand();

            try {
                sqlConn->Open();
                sqlCmd->Connection = sqlConn;
                if (update) {
                    sqlCmd->CommandText =
                        "UPDATE Courses SET DepartmentID = @department, CourseCode = @code, "
                        "CourseName = @name, Credits = @credits WHERE CourseID = @id";
                    sqlCmd->Parameters->AddWithValue("@id", courseID);
                }
                else {
                    sqlCmd->CommandText =
                        "INSERT INTO Courses (DepartmentID, CourseCode, CourseName, Credits) "
                        "VALUES (@department, @code, @name, @credits)";
                }
                sqlCmd->Parameters->AddWithValue("@department", cmbDepartment->SelectedValue);
                sqlCmd->Parameters->AddWithValue("@code", txtCourseCode->Text->Trim());
                sqlCmd->Parameters->AddWithValue("@name", txtCourseName->Text->Trim());
                sqlCmd->Parameters->AddWithValue("@credits", credits);
                sqlCmd->ExecuteNonQuery();
            }
            catch (MySqlException^ ex) {
                if (ex->Number == 1062)
                    MessageBox::Show("Course code already exists.");
                else
                    MessageBox::Show(ex->Message);
                return;
            }
            finally {
                sqlConn->Close();
                delete sqlCmd;
                delete sqlConn;
            }

            MessageBox::Show(update ? "Course updated." : "Course saved.");
            txtFind->Clear();
            LoadCourses();
        }

        System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
            SaveCourse(false);
        }

        System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
            SaveCourse(true);
        }

        System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
            if (courseID == 0) {
                MessageBox::Show("Select a course.");
                return;
            }
            String^ action = courseActive ? "Deactivate" : "Reactivate";
            if (MessageBox::Show(action + " this course?", "Confirm", MessageBoxButtons::YesNo) != System::Windows::Forms::DialogResult::Yes)
                return;

            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            MySqlCommand^ sqlCmd = gcnew MySqlCommand(
                "UPDATE Courses SET IsActive = @active WHERE CourseID = @id", sqlConn);
            try {
                sqlConn->Open();
                sqlCmd->Parameters->AddWithValue("@active", !courseActive);
                sqlCmd->Parameters->AddWithValue("@id", courseID);
                sqlCmd->ExecuteNonQuery();
            }
            catch (Exception^ ex) {
                MessageBox::Show(ex->Message);
                return;
            }
            finally {
                sqlConn->Close();
                delete sqlCmd;
                delete sqlConn;
            }
            MessageBox::Show("Course status updated.");
            LoadCourses();
        }

        System::Void btnFind_Click(System::Object^ sender, System::EventArgs^ e) {
            LoadCourses();
        }

        System::Void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
            txtFind->Clear();
            LoadCourses();
        }

        System::Void dataGridView1_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
            if (e->RowIndex < 0)
                return;
            DataGridViewRow^ row = dataGridView1->Rows[e->RowIndex];
            courseID = Convert::ToInt32(row->Cells["CourseID"]->Value);
            courseActive = Convert::ToBoolean(row->Cells["IsActive"]->Value);
            cmbDepartment->SelectedValue = row->Cells["DepartmentID"]->Value;
            txtCourseCode->Text = row->Cells["CourseCode"]->Value->ToString();
            txtCourseName->Text = row->Cells["CourseName"]->Value->ToString();
            txtCredits->Text = row->Cells["Credits"]->Value->ToString();
            btnDelete->Text = courseActive ? "Deactivate" : "Reactivate";
        }

        System::Void frmCourses_Load(System::Object^ sender, System::EventArgs^ e) {
            try {
                LoadDepartments();
                LoadCourses();
            }
            catch (Exception^ ex) {
                MessageBox::Show(ex->Message);
            }
        }

        void LoadDepartments() {
            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            String^ query = "SELECT DepartmentID, Name FROM Departments ORDER BY Name";
            MySqlDataAdapter^ sqlDA = gcnew MySqlDataAdapter(query, sqlConn);
            DataTable^ sqlDT = gcnew DataTable();
            try {
                sqlDA->Fill(sqlDT);
                cmbDepartment->DisplayMember = "Name";
                cmbDepartment->ValueMember = "DepartmentID";
                cmbDepartment->DataSource = sqlDT;
                cmbDepartment->SelectedIndex = -1;
            }
            finally {
                sqlConn->Close();
                delete sqlDA;
                delete sqlConn;
            }
        }

        void LoadCourses() {
            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            String^ query =
                "SELECT c.CourseID, c.DepartmentID, c.CourseCode, c.CourseName, "
                "d.Name AS Department, c.Credits, c.IsActive FROM Courses c "
                "INNER JOIN Departments d ON c.DepartmentID = d.DepartmentID "
                "WHERE c.CourseCode LIKE @find OR c.CourseName LIKE @find "
                "ORDER BY c.CourseCode";
            MySqlCommand^ sqlCmd = gcnew MySqlCommand(query, sqlConn);
            sqlCmd->Parameters->AddWithValue("@find", "%" + txtFind->Text->Trim() + "%");
            MySqlDataAdapter^ sqlDA = gcnew MySqlDataAdapter(sqlCmd);
            DataTable^ sqlDT = gcnew DataTable();
            try {
                sqlDA->Fill(sqlDT);
                dataGridView1->DataSource = sqlDT;
                dataGridView1->Columns["CourseID"]->Visible = false;
                dataGridView1->Columns["DepartmentID"]->Visible = false;
                ClearFields();
            }
            catch (Exception^ ex) {
                MessageBox::Show(ex->Message);
            }
            finally {
                sqlConn->Close();
                delete sqlDA;
                delete sqlCmd;
                delete sqlConn;
            }
        }
    };
}
