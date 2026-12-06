#pragma once
#include "DBConnection.h"
#include "UserSession.h"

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

        frmEnrollment(UserSession^ session) {
            InitializeComponent();
            this->session = session;
        }

    protected:
        ~frmEnrollment() {
            if (components) {
                delete components;
            }
        }

    private:
        System::ComponentModel::Container^ components;
        UserSession^ session;
        String^ academicYear = "";
        String^ semester = "";
        System::Windows::Forms::Label^ lblStudent;
        System::Windows::Forms::Label^ lblStudentName;
        System::Windows::Forms::Label^ lblSemester;
        System::Windows::Forms::Label^ lblTerm;
        System::Windows::Forms::Label^ lblCourse;
        System::Windows::Forms::ComboBox^ cmbCourse;
        System::Windows::Forms::Button^ btnEnroll;
        System::Windows::Forms::Button^ btnDrop;
        System::Windows::Forms::Button^ btnRefresh;
        System::Windows::Forms::DataGridView^ dataGridView1;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            this->lblStudent = (gcnew System::Windows::Forms::Label());
            this->lblStudentName = (gcnew System::Windows::Forms::Label());
            this->lblSemester = (gcnew System::Windows::Forms::Label());
            this->lblTerm = (gcnew System::Windows::Forms::Label());
            this->lblCourse = (gcnew System::Windows::Forms::Label());
            this->cmbCourse = (gcnew System::Windows::Forms::ComboBox());
            this->btnEnroll = (gcnew System::Windows::Forms::Button());
            this->btnDrop = (gcnew System::Windows::Forms::Button());
            this->btnRefresh = (gcnew System::Windows::Forms::Button());
            this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
            this->SuspendLayout();
            //
            // lblStudent
            //
            this->lblStudent->AutoSize = true;
            this->lblStudent->Text = L"Student:";
            this->lblStudent->Location = System::Drawing::Point(20, 20);
            this->lblStudent->Name = L"lblStudent";
            this->lblStudent->TabIndex = 0;
            //
            // lblStudentName
            //
            this->lblStudentName->AutoSize = true;
            this->lblStudentName->Text = L"";
            this->lblStudentName->Location = System::Drawing::Point(140, 20);
            this->lblStudentName->Name = L"lblStudentName";
            this->lblStudentName->TabIndex = 1;
            //
            // lblSemester
            //
            this->lblSemester->AutoSize = true;
            this->lblSemester->Text = L"Semester:";
            this->lblSemester->Location = System::Drawing::Point(20, 55);
            this->lblSemester->Name = L"lblSemester";
            this->lblSemester->TabIndex = 2;
            //
            // lblTerm
            //
            this->lblTerm->AutoSize = true;
            this->lblTerm->Text = L"";
            this->lblTerm->Location = System::Drawing::Point(140, 55);
            this->lblTerm->Name = L"lblTerm";
            this->lblTerm->TabIndex = 3;
            //
            // lblCourse
            //
            this->lblCourse->AutoSize = true;
            this->lblCourse->Text = L"Course:";
            this->lblCourse->Location = System::Drawing::Point(20, 90);
            this->lblCourse->Name = L"lblCourse";
            this->lblCourse->TabIndex = 4;
            //
            // cmbCourse
            //
            this->cmbCourse->Location = System::Drawing::Point(140, 90);
            this->cmbCourse->Name = L"cmbCourse";
            this->cmbCourse->Size = System::Drawing::Size(550, 25);
            this->cmbCourse->TabIndex = 5;
            this->cmbCourse->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
            this->cmbCourse->FormattingEnabled = true;
            //
            // btnEnroll
            //
            this->btnEnroll->Text = L"Register";
            this->btnEnroll->Location = System::Drawing::Point(140, 130);
            this->btnEnroll->Name = L"btnEnroll";
            this->btnEnroll->Size = System::Drawing::Size(100, 32);
            this->btnEnroll->TabIndex = 6;
            this->btnEnroll->BackColor = System::Drawing::Color::FromArgb(101, 29, 50);
            this->btnEnroll->ForeColor = System::Drawing::Color::White;
            this->btnEnroll->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnEnroll->UseVisualStyleBackColor = false;
            this->btnEnroll->Click += gcnew System::EventHandler(this, &frmEnrollment::btnEnroll_Click);
            //
            // btnDrop
            //
            this->btnDrop->Text = L"Drop";
            this->btnDrop->Location = System::Drawing::Point(250, 130);
            this->btnDrop->Name = L"btnDrop";
            this->btnDrop->Size = System::Drawing::Size(100, 32);
            this->btnDrop->TabIndex = 7;
            this->btnDrop->Click += gcnew System::EventHandler(this, &frmEnrollment::btnDrop_Click);
            //
            // btnRefresh
            //
            this->btnRefresh->Text = L"Refresh";
            this->btnRefresh->Location = System::Drawing::Point(360, 130);
            this->btnRefresh->Name = L"btnRefresh";
            this->btnRefresh->Size = System::Drawing::Size(100, 32);
            this->btnRefresh->TabIndex = 8;
            this->btnRefresh->Click += gcnew System::EventHandler(this, &frmEnrollment::btnRefresh_Click);
            //
            // dataGridView1
            //
            this->dataGridView1->Location = System::Drawing::Point(20, 185);
            this->dataGridView1->Name = L"dataGridView1";
            this->dataGridView1->Size = System::Drawing::Size(780, 295);
            this->dataGridView1->TabIndex = 9;
            this->dataGridView1->AllowUserToAddRows = false;
            this->dataGridView1->AllowUserToDeleteRows = false;
            this->dataGridView1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left | System::Windows::Forms::AnchorStyles::Right);
            this->dataGridView1->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->dataGridView1->BackgroundColor = System::Drawing::Color::White;
            this->dataGridView1->MultiSelect = false;
            this->dataGridView1->ReadOnly = true;
            this->dataGridView1->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            //
            // frmEnrollment
            //
            this->BackColor = System::Drawing::Color::FromArgb(248, 247, 244);
            this->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
            this->ClientSize = System::Drawing::Size(820, 500);
            this->Controls->Add(this->lblStudent);
            this->Controls->Add(this->lblStudentName);
            this->Controls->Add(this->lblSemester);
            this->Controls->Add(this->lblTerm);
            this->Controls->Add(this->lblCourse);
            this->Controls->Add(this->cmbCourse);
            this->Controls->Add(this->btnEnroll);
            this->Controls->Add(this->btnDrop);
            this->Controls->Add(this->btnRefresh);
            this->Controls->Add(this->dataGridView1);
            this->Name = L"frmEnrollment";
            this->Text = L"Course Registration";
            this->Load += gcnew System::EventHandler(this, &frmEnrollment::frmEnrollment_Load);
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();
        }
#pragma endregion

        // The latest offering period is used as the current registration period.
        void LoadTerm() {
            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            MySqlCommand^ sqlCmd = gcnew MySqlCommand(
                "SELECT AcademicYear, Semester FROM CourseOfferings "
                "ORDER BY AcademicYear DESC, FIELD(Semester,'Summer','Spring','Fall') LIMIT 1", sqlConn);
            MySqlDataReader^ sqlDR = nullptr;
            try {
                sqlConn->Open();
                sqlDR = sqlCmd->ExecuteReader();
                if (sqlDR->Read()) {
                    academicYear = sqlDR["AcademicYear"]->ToString();
                    semester = sqlDR["Semester"]->ToString();
                }
            }
            finally {
                if (sqlDR != nullptr)
                    sqlDR->Close();
                sqlConn->Close();
                delete sqlCmd;
                delete sqlConn;
            }
            lblTerm->Text = academicYear + " " + semester;
        }

        DataTable^ LoadRecords(String^ query) {
            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            MySqlCommand^ sqlCmd = gcnew MySqlCommand(query, sqlConn);
            sqlCmd->Parameters->AddWithValue("@student", session->PersonID);
            sqlCmd->Parameters->AddWithValue("@year", academicYear);
            sqlCmd->Parameters->AddWithValue("@semester", semester);
            MySqlDataAdapter^ sqlDA = gcnew MySqlDataAdapter(sqlCmd);
            DataTable^ sqlDT = gcnew DataTable();
            try {
                sqlDA->Fill(sqlDT);
            }
            finally {
                sqlConn->Close();
                delete sqlDA;
                delete sqlCmd;
                delete sqlConn;
            }
            return sqlDT;
        }

        void LoadCourses() {
            String^ query =
                "SELECT o.OfferingID, CONCAT(c.CourseCode, ' - ', c.CourseName, ' (', o.Section, ')') AS Course "
                "FROM CourseOfferings o JOIN Courses c ON c.CourseID = o.CourseID "
                "JOIN ProgrammeCourses pc ON pc.CourseID = c.CourseID "
                "JOIN Students s ON s.ProgrammeID = pc.ProgrammeID "
                "WHERE s.ID = @student AND s.Status = 'Active' AND c.IsActive = 1 "
                "AND o.AcademicYear = @year AND o.Semester = @semester "
                "AND NOT EXISTS (SELECT 1 FROM Enrollments e JOIN CourseOfferings x ON x.OfferingID = e.OfferingID "
                "WHERE e.StudentID = s.ID AND x.CourseID = o.CourseID AND x.AcademicYear = o.AcademicYear "
                "AND x.Semester = o.Semester AND e.Status <> 'Dropped') ORDER BY c.CourseCode, o.Section";
            cmbCourse->DisplayMember = "Course";
            cmbCourse->ValueMember = "OfferingID";
            cmbCourse->DataSource = LoadRecords(query);
            cmbCourse->SelectedIndex = -1;
        }

        void LoadGrid() {
            String^ query =
                "SELECT e.EnrollmentID, c.CourseCode, c.CourseName, o.Section, o.Credits, e.Status "
                "FROM Enrollments e JOIN CourseOfferings o ON o.OfferingID = e.OfferingID "
                "JOIN Courses c ON c.CourseID = o.CourseID WHERE e.StudentID = @student "
                "AND o.AcademicYear = @year AND o.Semester = @semester ORDER BY c.CourseCode";
            dataGridView1->DataSource = LoadRecords(query);
            dataGridView1->Columns["EnrollmentID"]->Visible = false;
            dataGridView1->ClearSelection();
        }

        void LoadData() {
            if (session == nullptr || session->Role != "Student")
                return;
            try {
                LoadCourses();
                LoadGrid();
            }
            catch (Exception^ ex) {
                MessageBox::Show(ex->Message);
            }
        }

        System::Void frmEnrollment_Load(System::Object^ sender, System::EventArgs^ e) {
            if (session == nullptr || session->Role != "Student") {
                if (!this->DesignMode)
                    this->Close();
                return;
            }
            lblStudentName->Text = session->FullName;
            try {
                LoadTerm();
                if (academicYear == "") {
                    MessageBox::Show("No course offerings available.");
                    btnEnroll->Enabled = false;
                    btnDrop->Enabled = false;
                    return;
                }
                LoadData();
            }
            catch (Exception^ ex) {
                MessageBox::Show(ex->Message);
            }
        }

        System::Void btnEnroll_Click(System::Object^ sender, System::EventArgs^ e) {
            if (session == nullptr || session->Role != "Student" || cmbCourse->SelectedIndex == -1) {
                MessageBox::Show("Select a course.");
                return;
            }
            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            MySqlCommand^ sqlCmd = gcnew MySqlCommand();
            MySqlTransaction^ sqlTrans = nullptr;
            bool saved = false;
            try {
                sqlConn->Open();
                sqlTrans = sqlConn->BeginTransaction();
                sqlCmd->Connection = sqlConn;
                sqlCmd->Transaction = sqlTrans;
                // Serialize registrations for the same student.
                sqlCmd->CommandText = "SELECT ID FROM Students WHERE ID = @student AND Status = 'Active' FOR UPDATE";
                sqlCmd->Parameters->AddWithValue("@student", session->PersonID);
                if (sqlCmd->ExecuteScalar() == nullptr)
                    throw gcnew InvalidOperationException("Only active students can register.");

                sqlCmd->CommandText =
                    "INSERT INTO Enrollments (StudentID, OfferingID, EnrollmentDate, Status) "
                    "SELECT s.ID, o.OfferingID, CURDATE(), 'Enrolled' FROM Students s "
                    "JOIN ProgrammeCourses pc ON pc.ProgrammeID = s.ProgrammeID "
                    "JOIN CourseOfferings o ON o.CourseID = pc.CourseID JOIN Courses c ON c.CourseID = o.CourseID "
                    "WHERE s.ID = @student AND s.Status = 'Active' AND c.IsActive = 1 AND o.OfferingID = @offering "
                    "AND o.AcademicYear = @year AND o.Semester = @semester "
                    "AND NOT EXISTS (SELECT 1 FROM Enrollments e JOIN CourseOfferings x ON x.OfferingID = e.OfferingID "
                    "WHERE e.StudentID = s.ID AND x.CourseID = o.CourseID AND x.AcademicYear = o.AcademicYear "
                    "AND x.Semester = o.Semester AND e.Status <> 'Dropped') "
                    "ON DUPLICATE KEY UPDATE Status = IF(Enrollments.Status = 'Dropped', 'Enrolled', Enrollments.Status)";
                sqlCmd->Parameters->AddWithValue("@offering", cmbCourse->SelectedValue);
                sqlCmd->Parameters->AddWithValue("@year", academicYear);
                sqlCmd->Parameters->AddWithValue("@semester", semester);
                saved = sqlCmd->ExecuteNonQuery() > 0;
                sqlTrans->Commit();
            }
            catch (Exception^ ex) {
                MessageBox::Show(ex->Message);
                return;
            }
            finally {
                if (sqlTrans != nullptr)
                    delete sqlTrans;
                sqlConn->Close();
                delete sqlCmd;
                delete sqlConn;
            }
            MessageBox::Show(saved ? "Course registered." : "Course is no longer available.");
            LoadData();
        }

        System::Void btnDrop_Click(System::Object^ sender, System::EventArgs^ e) {
            if (session == nullptr || session->Role != "Student" || dataGridView1->SelectedRows->Count == 0) {
                MessageBox::Show("Select a registered course.");
                return;
            }
            if (MessageBox::Show("Drop the selected course?", "Confirm", MessageBoxButtons::YesNo) != System::Windows::Forms::DialogResult::Yes)
                return;

            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            MySqlCommand^ sqlCmd = gcnew MySqlCommand(
                "UPDATE Enrollments e JOIN CourseOfferings o ON o.OfferingID = e.OfferingID "
                "JOIN Students s ON s.ID = e.StudentID SET e.Status = 'Dropped' "
                "WHERE e.EnrollmentID = @id AND e.StudentID = @student AND e.Status = 'Enrolled' "
                "AND s.Status = 'Active' AND o.AcademicYear = @year AND o.Semester = @semester "
                "AND NOT EXISTS (SELECT 1 FROM Grades g WHERE g.EnrollmentID = e.EnrollmentID)", sqlConn);
            try {
                sqlConn->Open();
                sqlCmd->Parameters->AddWithValue("@id", dataGridView1->SelectedRows[0]->Cells["EnrollmentID"]->Value);
                sqlCmd->Parameters->AddWithValue("@student", session->PersonID);
                sqlCmd->Parameters->AddWithValue("@year", academicYear);
                sqlCmd->Parameters->AddWithValue("@semester", semester);
                int rows = sqlCmd->ExecuteNonQuery();
                MessageBox::Show(rows > 0 ? "Course dropped." : "Only active, ungraded enrollments can be dropped.");
            }
            catch (Exception^ ex) {
                MessageBox::Show(ex->Message);
            }
            finally {
                sqlConn->Close();
                delete sqlCmd;
                delete sqlConn;
            }
            LoadData();
        }

        System::Void btnRefresh_Click(System::Object^ sender, System::EventArgs^ e) {
            LoadData();
        }
    };
}
