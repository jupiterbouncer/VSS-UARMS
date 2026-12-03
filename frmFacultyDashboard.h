#pragma once
#include "DBConnection.h"
#include "UserSession.h"

namespace VSSUARMS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;

	/// <summary>
	/// Summary for frmFacultyDashboard
	/// </summary>
	public ref class frmFacultyDashboard : public System::Windows::Forms::Form
	{
	private:
		UserSession^ session;
		int facultyID = 0;
		bool loading;

	private: System::Windows::Forms::Label^ lblHeading;
	private: System::Windows::Forms::Label^ lblWelcome;
	private: System::Windows::Forms::Button^ btnLogout;
	private: System::Windows::Forms::Label^ lblOffering;
	private: System::Windows::Forms::ComboBox^ cmbOffering;
	private: System::Windows::Forms::Button^ btnRefresh;
	private: System::Windows::Forms::TabControl^ tabs;
	private: System::Windows::Forms::TabPage^ tabScores;
	private: System::Windows::Forms::TabPage^ tabAttendance;
	private: System::Windows::Forms::TabPage^ tabStudents;
	private: System::Windows::Forms::TabPage^ tabBio;
	private: System::Windows::Forms::DataGridView^ gridScores;
	private: System::Windows::Forms::Label^ lblScore;
	private: System::Windows::Forms::NumericUpDown^ numScore;
	private: System::Windows::Forms::Label^ lblGrade;
	private: System::Windows::Forms::ComboBox^ cmbGrade;
	private: System::Windows::Forms::Button^ btnSaveGrade;
	private: System::Windows::Forms::Label^ lblDate;
	private: System::Windows::Forms::DateTimePicker^ dtAttendance;
	private: System::Windows::Forms::DataGridView^ gridAttendance;
	private: System::Windows::Forms::Label^ lblAttendanceStatus;
	private: System::Windows::Forms::ComboBox^ cmbAttendance;
	private: System::Windows::Forms::Button^ btnSaveAttendance;
	private: System::Windows::Forms::DataGridView^ gridStudents;
	private: System::Windows::Forms::TextBox^ txtBio;

	public:
		frmFacultyDashboard(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

		frmFacultyDashboard(UserSession^ session)
		{
			this->session = session;
			InitializeComponent();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~frmFacultyDashboard()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->lblHeading = (gcnew System::Windows::Forms::Label());
			this->lblWelcome = (gcnew System::Windows::Forms::Label());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->lblOffering = (gcnew System::Windows::Forms::Label());
			this->cmbOffering = (gcnew System::Windows::Forms::ComboBox());
			this->btnRefresh = (gcnew System::Windows::Forms::Button());
			this->tabs = (gcnew System::Windows::Forms::TabControl());
			this->tabScores = (gcnew System::Windows::Forms::TabPage());
			this->tabAttendance = (gcnew System::Windows::Forms::TabPage());
			this->tabStudents = (gcnew System::Windows::Forms::TabPage());
			this->tabBio = (gcnew System::Windows::Forms::TabPage());
			this->gridScores = (gcnew System::Windows::Forms::DataGridView());
			this->lblScore = (gcnew System::Windows::Forms::Label());
			this->numScore = (gcnew System::Windows::Forms::NumericUpDown());
			this->lblGrade = (gcnew System::Windows::Forms::Label());
			this->cmbGrade = (gcnew System::Windows::Forms::ComboBox());
			this->btnSaveGrade = (gcnew System::Windows::Forms::Button());
			this->lblDate = (gcnew System::Windows::Forms::Label());
			this->dtAttendance = (gcnew System::Windows::Forms::DateTimePicker());
			this->gridAttendance = (gcnew System::Windows::Forms::DataGridView());
			this->lblAttendanceStatus = (gcnew System::Windows::Forms::Label());
			this->cmbAttendance = (gcnew System::Windows::Forms::ComboBox());
			this->btnSaveAttendance = (gcnew System::Windows::Forms::Button());
			this->gridStudents = (gcnew System::Windows::Forms::DataGridView());
			this->txtBio = (gcnew System::Windows::Forms::TextBox());
			this->tabs->SuspendLayout();
			this->tabScores->SuspendLayout();
			this->tabAttendance->SuspendLayout();
			this->tabStudents->SuspendLayout();
			this->tabBio->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->gridScores))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numScore))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->gridAttendance))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->gridStudents))->BeginInit();
			this->SuspendLayout();
			//
			// lblHeading
			//
			this->lblHeading->Name = L"lblHeading";
			this->lblHeading->Location = System::Drawing::Point(16, 15);
			this->lblHeading->Size = System::Drawing::Size(215, 25);
			this->lblHeading->Text = L"Faculty dashboard";
			this->lblHeading->ForeColor = System::Drawing::Color::FromArgb(101, 29, 50);
			this->lblHeading->TabIndex = 0;
			this->lblHeading->AutoSize = true;
			//
			// lblWelcome
			//
			this->lblWelcome->Name = L"lblWelcome";
			this->lblWelcome->Location = System::Drawing::Point(240, 17);
			this->lblWelcome->Size = System::Drawing::Size(485, 24);
			this->lblWelcome->Text = L"Welcome";
			this->lblWelcome->TabIndex = 1;
			this->lblWelcome->AutoSize = true;
			//
			// btnLogout
			//
			this->btnLogout->Name = L"btnLogout";
			this->btnLogout->Location = System::Drawing::Point(814, 11);
			this->btnLogout->Size = System::Drawing::Size(90, 29);
			this->btnLogout->Text = L"Log out";
			this->btnLogout->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::btnLogout_Click);
			this->btnLogout->TabIndex = 2;
			this->btnLogout->UseVisualStyleBackColor = true;
			//
			// lblOffering
			//
			this->lblOffering->Name = L"lblOffering";
			this->lblOffering->Location = System::Drawing::Point(16, 53);
			this->lblOffering->Size = System::Drawing::Size(70, 22);
			this->lblOffering->Text = L"Course:";
			this->lblOffering->TabIndex = 3;
			this->lblOffering->AutoSize = true;
			//
			// cmbOffering
			//
			this->cmbOffering->Name = L"cmbOffering";
			this->cmbOffering->Location = System::Drawing::Point(90, 49);
			this->cmbOffering->Size = System::Drawing::Size(580, 24);
			this->cmbOffering->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbOffering->SelectedIndexChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::cmbOffering_SelectedIndexChanged);
			this->cmbOffering->TabIndex = 4;
			this->cmbOffering->FormattingEnabled = true;
			//
			// btnRefresh
			//
			this->btnRefresh->Name = L"btnRefresh";
			this->btnRefresh->Location = System::Drawing::Point(682, 47);
			this->btnRefresh->Size = System::Drawing::Size(90, 29);
			this->btnRefresh->Text = L"Refresh";
			this->btnRefresh->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::btnRefresh_Click);
			this->btnRefresh->TabIndex = 5;
			this->btnRefresh->UseVisualStyleBackColor = true;
			//
			// tabs
			//
			this->tabs->Name = L"tabs";
			this->tabs->Location = System::Drawing::Point(16, 88);
			this->tabs->Size = System::Drawing::Size(888, 419);
			this->tabs->SelectedIndexChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::tabs_SelectedIndexChanged);
			this->tabs->Controls->Add(this->tabScores);
			this->tabs->Controls->Add(this->tabAttendance);
			this->tabs->Controls->Add(this->tabStudents);
			this->tabs->Controls->Add(this->tabBio);
			this->tabs->TabIndex = 6;
			this->tabs->SelectedIndex = 0;
			//
			// tabScores
			//
			this->tabScores->Name = L"tabScores";
			this->tabScores->Text = L"Scores";
			this->tabScores->BackColor = System::Drawing::Color::White;
			this->tabScores->Controls->Add(this->gridScores);
			this->tabScores->Controls->Add(this->lblScore);
			this->tabScores->Controls->Add(this->numScore);
			this->tabScores->Controls->Add(this->lblGrade);
			this->tabScores->Controls->Add(this->cmbGrade);
			this->tabScores->Controls->Add(this->btnSaveGrade);
			this->tabScores->TabIndex = 7;
			this->tabScores->Location = System::Drawing::Point(4, 22);
			this->tabScores->Padding = System::Windows::Forms::Padding(3);
			this->tabScores->Size = System::Drawing::Size(880, 393);
			//
			// tabAttendance
			//
			this->tabAttendance->Name = L"tabAttendance";
			this->tabAttendance->Text = L"Attendance";
			this->tabAttendance->BackColor = System::Drawing::Color::White;
			this->tabAttendance->Controls->Add(this->lblDate);
			this->tabAttendance->Controls->Add(this->dtAttendance);
			this->tabAttendance->Controls->Add(this->gridAttendance);
			this->tabAttendance->Controls->Add(this->lblAttendanceStatus);
			this->tabAttendance->Controls->Add(this->cmbAttendance);
			this->tabAttendance->Controls->Add(this->btnSaveAttendance);
			this->tabAttendance->TabIndex = 8;
			this->tabAttendance->Location = System::Drawing::Point(4, 22);
			this->tabAttendance->Padding = System::Windows::Forms::Padding(3);
			this->tabAttendance->Size = System::Drawing::Size(880, 393);
			//
			// tabStudents
			//
			this->tabStudents->Name = L"tabStudents";
			this->tabStudents->Text = L"Students";
			this->tabStudents->BackColor = System::Drawing::Color::White;
			this->tabStudents->Controls->Add(this->gridStudents);
			this->tabStudents->TabIndex = 9;
			this->tabStudents->Location = System::Drawing::Point(4, 22);
			this->tabStudents->Padding = System::Windows::Forms::Padding(3);
			this->tabStudents->Size = System::Drawing::Size(880, 393);
			//
			// tabBio
			//
			this->tabBio->Name = L"tabBio";
			this->tabBio->Text = L"My bio";
			this->tabBio->BackColor = System::Drawing::Color::White;
			this->tabBio->Controls->Add(this->txtBio);
			this->tabBio->TabIndex = 10;
			this->tabBio->Location = System::Drawing::Point(4, 22);
			this->tabBio->Padding = System::Windows::Forms::Padding(3);
			this->tabBio->Size = System::Drawing::Size(880, 393);
			//
			// gridScores
			//
			this->gridScores->Name = L"gridScores";
			this->gridScores->Location = System::Drawing::Point(12, 12);
			this->gridScores->Size = System::Drawing::Size(856, 313);
			this->gridScores->ReadOnly = true;
			this->gridScores->AllowUserToAddRows = false;
			this->gridScores->AllowUserToDeleteRows = false;
			this->gridScores->MultiSelect = false;
			this->gridScores->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->gridScores->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->gridScores->BackgroundColor = System::Drawing::Color::White;
			this->gridScores->SelectionChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::gridScores_SelectionChanged);
			this->gridScores->TabIndex = 11;
			this->gridScores->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			//
			// lblScore
			//
			this->lblScore->Name = L"lblScore";
			this->lblScore->Location = System::Drawing::Point(12, 343);
			this->lblScore->Size = System::Drawing::Size(77, 23);
			this->lblScore->Text = L"Score / 100";
			this->lblScore->TabIndex = 12;
			this->lblScore->AutoSize = true;
			//
			// numScore
			//
			this->numScore->Name = L"numScore";
			this->numScore->Location = System::Drawing::Point(89, 340);
			this->numScore->Size = System::Drawing::Size(100, 24);
			this->numScore->DecimalPlaces = 2;
			this->numScore->Maximum = System::Decimal(gcnew cli::array<System::Int32>(4) {100, 0, 0, 0});
			this->numScore->Minimum = System::Decimal(gcnew cli::array<System::Int32>(4) {0, 0, 0, 0});
			this->numScore->Increment = System::Decimal(gcnew cli::array<System::Int32>(4) {1, 0, 0, 0});
			this->numScore->TabIndex = 13;
			//
			// lblGrade
			//
			this->lblGrade->Name = L"lblGrade";
			this->lblGrade->Location = System::Drawing::Point(211, 343);
			this->lblGrade->Size = System::Drawing::Size(75, 23);
			this->lblGrade->Text = L"Grade:";
			this->lblGrade->TabIndex = 14;
			this->lblGrade->AutoSize = true;
			//
			// cmbGrade
			//
			this->cmbGrade->Name = L"cmbGrade";
			this->cmbGrade->Location = System::Drawing::Point(287, 340);
			this->cmbGrade->Size = System::Drawing::Size(95, 24);
			this->cmbGrade->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbGrade->TabIndex = 15;
			this->cmbGrade->FormattingEnabled = true;
			//
			// btnSaveGrade
			//
			this->btnSaveGrade->Name = L"btnSaveGrade";
			this->btnSaveGrade->Location = System::Drawing::Point(400, 336);
			this->btnSaveGrade->Size = System::Drawing::Size(124, 32);
			this->btnSaveGrade->Text = L"Save grade";
			this->btnSaveGrade->BackColor = System::Drawing::Color::FromArgb(101, 29, 50);
			this->btnSaveGrade->ForeColor = System::Drawing::Color::White;
			this->btnSaveGrade->UseVisualStyleBackColor = false;
			this->btnSaveGrade->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::btnSaveGrade_Click);
			this->btnSaveGrade->TabIndex = 16;
			//
			// lblDate
			//
			this->lblDate->Name = L"lblDate";
			this->lblDate->Location = System::Drawing::Point(12, 15);
			this->lblDate->Size = System::Drawing::Size(54, 23);
			this->lblDate->Text = L"Date";
			this->lblDate->TabIndex = 17;
			this->lblDate->AutoSize = true;
			//
			// dtAttendance
			//
			this->dtAttendance->Name = L"dtAttendance";
			this->dtAttendance->Location = System::Drawing::Point(66, 12);
			this->dtAttendance->Size = System::Drawing::Size(166, 24);
			this->dtAttendance->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->dtAttendance->ValueChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::dtAttendance_ValueChanged);
			this->dtAttendance->TabIndex = 18;
			//
			// gridAttendance
			//
			this->gridAttendance->Name = L"gridAttendance";
			this->gridAttendance->Location = System::Drawing::Point(12, 50);
			this->gridAttendance->Size = System::Drawing::Size(856, 275);
			this->gridAttendance->ReadOnly = true;
			this->gridAttendance->AllowUserToAddRows = false;
			this->gridAttendance->AllowUserToDeleteRows = false;
			this->gridAttendance->MultiSelect = false;
			this->gridAttendance->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->gridAttendance->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->gridAttendance->BackgroundColor = System::Drawing::Color::White;
			this->gridAttendance->SelectionChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::gridAttendance_SelectionChanged);
			this->gridAttendance->TabIndex = 19;
			this->gridAttendance->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			//
			// lblAttendanceStatus
			//
			this->lblAttendanceStatus->Name = L"lblAttendanceStatus";
			this->lblAttendanceStatus->Location = System::Drawing::Point(12, 343);
			this->lblAttendanceStatus->Size = System::Drawing::Size(111, 23);
			this->lblAttendanceStatus->Text = L"Attendance:";
			this->lblAttendanceStatus->TabIndex = 20;
			this->lblAttendanceStatus->AutoSize = true;
			//
			// cmbAttendance
			//
			this->cmbAttendance->Name = L"cmbAttendance";
			this->cmbAttendance->Location = System::Drawing::Point(126, 340);
			this->cmbAttendance->Size = System::Drawing::Size(155, 24);
			this->cmbAttendance->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbAttendance->TabIndex = 21;
			this->cmbAttendance->FormattingEnabled = true;
			//
			// btnSaveAttendance
			//
			this->btnSaveAttendance->Name = L"btnSaveAttendance";
			this->btnSaveAttendance->Location = System::Drawing::Point(296, 336);
			this->btnSaveAttendance->Size = System::Drawing::Size(142, 32);
			this->btnSaveAttendance->Text = L"Save attendance";
			this->btnSaveAttendance->BackColor = System::Drawing::Color::FromArgb(101, 29, 50);
			this->btnSaveAttendance->ForeColor = System::Drawing::Color::White;
			this->btnSaveAttendance->UseVisualStyleBackColor = false;
			this->btnSaveAttendance->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::btnSaveAttendance_Click);
			this->btnSaveAttendance->TabIndex = 22;
			//
			// gridStudents
			//
			this->gridStudents->Name = L"gridStudents";
			this->gridStudents->Location = System::Drawing::Point(12, 12);
			this->gridStudents->Size = System::Drawing::Size(856, 367);
			this->gridStudents->ReadOnly = true;
			this->gridStudents->AllowUserToAddRows = false;
			this->gridStudents->AllowUserToDeleteRows = false;
			this->gridStudents->MultiSelect = false;
			this->gridStudents->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->gridStudents->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->gridStudents->BackgroundColor = System::Drawing::Color::White;
			this->gridStudents->TabIndex = 23;
			this->gridStudents->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			//
			// txtBio
			//
			this->txtBio->Name = L"txtBio";
			this->txtBio->Location = System::Drawing::Point(12, 12);
			this->txtBio->Size = System::Drawing::Size(856, 367);
			this->txtBio->Multiline = true;
			this->txtBio->ReadOnly = true;
			this->txtBio->BackColor = System::Drawing::Color::White;
			this->txtBio->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->txtBio->TabIndex = 24;
			//
			// frmFacultyDashboard
			//
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(920, 524);
			this->BackColor = System::Drawing::Color::FromArgb(248, 247, 244);
			this->Controls->Add(this->lblHeading);
			this->Controls->Add(this->lblWelcome);
			this->Controls->Add(this->btnLogout);
			this->Controls->Add(this->lblOffering);
			this->Controls->Add(this->cmbOffering);
			this->Controls->Add(this->btnRefresh);
			this->Controls->Add(this->tabs);
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Name = L"frmFacultyDashboard";
			this->Text = L"UARMS | Faculty dashboard";
			this->Load += gcnew System::EventHandler(this, &frmFacultyDashboard::frmFacultyDashboard_Load);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->tabs->ResumeLayout(false);
			this->tabScores->ResumeLayout(false);
			this->tabScores->PerformLayout();
			this->tabAttendance->ResumeLayout(false);
			this->tabAttendance->PerformLayout();
			this->tabStudents->ResumeLayout(false);
			this->tabStudents->PerformLayout();
			this->tabBio->ResumeLayout(false);
			this->tabBio->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->gridScores))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numScore))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->gridAttendance))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->gridStudents))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private:
		DataTable^ GetData(String^ query, int offeringID, bool useDate, DateTime date, bool useFaculty)
		{
			MySqlConnection^ sqlConn = DBConnection::GetConnection();
			MySqlCommand^ sqlCmd = gcnew MySqlCommand(query, sqlConn);
			MySqlDataAdapter^ sqlDA = gcnew MySqlDataAdapter(sqlCmd);
			DataTable^ sqlDT = gcnew DataTable();

			try {
				sqlConn->Open();
				if (useFaculty)
					sqlCmd->Parameters->AddWithValue("@faculty", facultyID);
				if (offeringID != 0)
					sqlCmd->Parameters->AddWithValue("@offering", offeringID);
				if (useDate)
					sqlCmd->Parameters->AddWithValue("@date", date.Date);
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

		DateTime CheckEnrollment(MySqlCommand^ sqlCmd, int offeringID, int enrollmentID)
		{
			sqlCmd->CommandText =
				"SELECT e.EnrollmentDate FROM Enrollments e JOIN CourseOfferings o ON o.OfferingID = e.OfferingID "
				"WHERE e.EnrollmentID = @id AND o.OfferingID = @offering AND o.FacultyID = @faculty "
				"AND e.Status IN ('Enrolled','Completed') FOR UPDATE";
			sqlCmd->Parameters->Clear();
			sqlCmd->Parameters->AddWithValue("@id", enrollmentID);
			sqlCmd->Parameters->AddWithValue("@offering", offeringID);
			sqlCmd->Parameters->AddWithValue("@faculty", facultyID);
			Object^ result = sqlCmd->ExecuteScalar();
			if (result == nullptr || Convert::IsDBNull(result))
				throw gcnew InvalidOperationException("Enrollment not available.");
			return Convert::ToDateTime(result).Date;
		}


		DataTable^ Offerings()
		{
			return GetData("SELECT o.OfferingID, CONCAT(c.CourseCode,' | ',o.AcademicYear,' ',o.Semester,' | ',o.Section) AS DisplayName "
				"FROM CourseOfferings o JOIN Courses c ON c.CourseID=o.CourseID "
				"WHERE o.FacultyID=@faculty ORDER BY o.AcademicYear DESC, FIELD(o.Semester,'Summer','Spring','Fall'),c.CourseCode", 0, false, DateTime::Today, true);
		}

		DataTable^ GradeScale()
		{
			return GetData("SELECT Letter FROM GradeScale ORDER BY GradePoint DESC, Letter", 0, false, DateTime::Today, false);
		}

		DataTable^ Scores(int offeringID)
		{
			return GetData("SELECT e.EnrollmentID, s.StudentID, CONCAT(p.FirstName,' ',p.LastName) AS StudentName, "
				"e.Status AS EnrollmentStatus, g.Score, g.Letter FROM Enrollments e "
				"JOIN CourseOfferings o ON o.OfferingID=e.OfferingID JOIN Students s ON s.ID=e.StudentID "
				"JOIN Persons p ON p.ID=s.ID LEFT JOIN Grades g ON g.EnrollmentID=e.EnrollmentID "
				"WHERE o.FacultyID=@faculty AND o.OfferingID=@offering AND e.Status<>'Dropped' "
				"ORDER BY p.LastName,p.FirstName", offeringID, false, DateTime::Today, true);
		}

		DataTable^ Attendance(int offeringID, DateTime date)
		{
			return GetData("SELECT e.EnrollmentID,s.StudentID,CONCAT(p.FirstName,' ',p.LastName) AS StudentName, "
				"a.Status AS AttendanceStatus FROM Enrollments e JOIN CourseOfferings o ON o.OfferingID=e.OfferingID "
				"JOIN Students s ON s.ID=e.StudentID JOIN Persons p ON p.ID=s.ID "
				"LEFT JOIN Attendance a ON a.EnrollmentID=e.EnrollmentID AND a.AttendanceDate=@date "
				"WHERE o.FacultyID=@faculty AND o.OfferingID=@offering AND e.Status<>'Dropped' AND e.EnrollmentDate<=@date "
				"ORDER BY p.LastName,p.FirstName", offeringID, true, date, true);
		}

		DataTable^ Students(int offeringID)
		{
			return GetData("SELECT s.StudentID,CONCAT(p.FirstName,' ',p.LastName) AS StudentName, pr.Name AS Programme, "
				"s.YearGroup,p.Email,e.Status AS EnrollmentStatus FROM Enrollments e "
				"JOIN CourseOfferings o ON o.OfferingID=e.OfferingID JOIN Students s ON s.ID=e.StudentID "
				"JOIN Persons p ON p.ID=s.ID JOIN Programmes pr ON pr.ProgrammeID=s.ProgrammeID "
				"WHERE o.FacultyID=@faculty AND o.OfferingID=@offering AND e.Status<>'Dropped' "
				"ORDER BY p.LastName,p.FirstName", offeringID, false, DateTime::Today, true);
		}

		DataTable^ Bio()
		{
			return GetData("SELECT CONCAT(p.FirstName,' ',p.LastName) AS FullName, f.StaffID,f.Rank,d.Name AS Department, "
				"p.Email,p.Contact,p.DOB FROM Faculty f JOIN Persons p ON p.ID=f.ID "
				"JOIN Departments d ON d.DepartmentID=f.DepartmentID WHERE f.ID=@faculty", 0, false, DateTime::Today, true);
		}

		void SaveGrade(int offeringID, int enrollmentID, Decimal score, String^ letter)
		{
			if (score < Decimal::Zero || score > Decimal(100) || String::IsNullOrWhiteSpace(letter))
				throw gcnew ArgumentException("Enter a score from 0 to 100 and a grade.");

			MySqlConnection^ sqlConn = DBConnection::GetConnection();
			MySqlCommand^ sqlCmd = gcnew MySqlCommand();
			MySqlTransaction^ sqlTrans = nullptr;

			try {
				sqlConn->Open();
				sqlTrans = sqlConn->BeginTransaction();
				sqlCmd->Connection = sqlConn;
				sqlCmd->Transaction = sqlTrans;
				CheckEnrollment(sqlCmd, offeringID, enrollmentID);

				sqlCmd->CommandText =
					"INSERT INTO Grades (EnrollmentID, FacultyID, Score, Letter) "
					"VALUES (@id, @faculty, @score, @letter) "
					"ON DUPLICATE KEY UPDATE FacultyID=VALUES(FacultyID), Score=VALUES(Score), "
					"Letter=VALUES(Letter), GradedAt=CURRENT_TIMESTAMP";
				sqlCmd->Parameters->Clear();
				sqlCmd->Parameters->AddWithValue("@id", enrollmentID);
				sqlCmd->Parameters->AddWithValue("@faculty", facultyID);
				sqlCmd->Parameters->AddWithValue("@score", score);
				sqlCmd->Parameters->AddWithValue("@letter", letter);
				sqlCmd->ExecuteNonQuery();

				sqlCmd->CommandText = "UPDATE Enrollments SET Status = 'Completed' WHERE EnrollmentID = @id";
				sqlCmd->Parameters->Clear();
				sqlCmd->Parameters->AddWithValue("@id", enrollmentID);
				sqlCmd->ExecuteNonQuery();

				sqlTrans->Commit();
			}
			finally {
				// Disposing an uncommitted transaction rolls it back.
				if (sqlTrans != nullptr)
					delete sqlTrans;
				sqlConn->Close();
				delete sqlCmd;
				delete sqlConn;
			}
		}

		void SaveAttendance(int offeringID, int enrollmentID, DateTime date, String^ status)
		{
			if (date.Date > DateTime::Today || (status != "Present" && status != "Absent" && status != "Late" && status != "Excused"))
				throw gcnew ArgumentException("Choose a valid date and attendance status.");

			MySqlConnection^ sqlConn = DBConnection::GetConnection();
			MySqlCommand^ sqlCmd = gcnew MySqlCommand();
			MySqlTransaction^ sqlTrans = nullptr;

			try {
				sqlConn->Open();
				sqlTrans = sqlConn->BeginTransaction();
				sqlCmd->Connection = sqlConn;
				sqlCmd->Transaction = sqlTrans;
				if (date.Date < CheckEnrollment(sqlCmd, offeringID, enrollmentID))
					throw gcnew ArgumentException("Attendance cannot precede enrollment.");

				sqlCmd->CommandText =
					"INSERT INTO Attendance (EnrollmentID, AttendanceDate, Status, FacultyID) "
					"VALUES (@id, @date, @status, @faculty) "
					"ON DUPLICATE KEY UPDATE Status=VALUES(Status), FacultyID=VALUES(FacultyID), RecordedAt=CURRENT_TIMESTAMP";
				sqlCmd->Parameters->Clear();
				sqlCmd->Parameters->AddWithValue("@id", enrollmentID);
				sqlCmd->Parameters->AddWithValue("@date", date.Date);
				sqlCmd->Parameters->AddWithValue("@status", status);
				sqlCmd->Parameters->AddWithValue("@faculty", facultyID);
				sqlCmd->ExecuteNonQuery();
				sqlTrans->Commit();
			}
			finally {
				if (sqlTrans != nullptr)
					delete sqlTrans;
				sqlConn->Close();
				delete sqlCmd;
				delete sqlConn;
			}
		}

	private:
		int GetOfferingID()
		{
			if (cmbOffering->SelectedIndex == -1 || cmbOffering->SelectedValue == nullptr)
				return 0;
			int offeringID = 0;
			Int32::TryParse(cmbOffering->SelectedValue->ToString(), offeringID);
			return offeringID;
		}

		void LoadData()
		{
			if (loading || facultyID == 0)
				return;

			loading = true;
			try {
				int offeringID = GetOfferingID();
				gridScores->DataSource = nullptr;
				gridAttendance->DataSource = nullptr;
				gridStudents->DataSource = nullptr;
				numScore->Value = 0;
				cmbGrade->SelectedIndex = -1;
				cmbAttendance->SelectedIndex = -1;

				if (tabs->SelectedTab == tabBio) {
					DataTable^ sqlDT = Bio();
					txtBio->Clear();
					if (sqlDT->Rows->Count > 0) {
						DataRow^ row = sqlDT->Rows[0];
						txtBio->Text = "Name: " + row["FullName"]->ToString() +
							"\r\nStaff ID: " + row["StaffID"]->ToString() +
							"\r\nRank: " + row["Rank"]->ToString() +
							"\r\nDepartment: " + row["Department"]->ToString() +
							"\r\nEmail: " + row["Email"]->ToString() +
							"\r\nContact: " + row["Contact"]->ToString();
						if (!Convert::IsDBNull(row["DOB"]))
							txtBio->AppendText("\r\nDate of birth: " + Convert::ToDateTime(row["DOB"]).ToShortDateString());
					}
				}
				else if (offeringID != 0) {
					if (tabs->SelectedTab == tabScores) {
						gridScores->DataSource = Scores(offeringID);
						gridScores->Columns["EnrollmentID"]->Visible = false;
						gridScores->ClearSelection();
					}
					else if (tabs->SelectedTab == tabAttendance) {
						gridAttendance->DataSource = Attendance(offeringID, dtAttendance->Value.Date);
						gridAttendance->Columns["EnrollmentID"]->Visible = false;
						gridAttendance->ClearSelection();
					}
					else if (tabs->SelectedTab == tabStudents) {
						gridStudents->DataSource = Students(offeringID);
					}
				}
			}
			catch (Exception^ ex) {
				gridScores->DataSource = nullptr;
				gridAttendance->DataSource = nullptr;
				gridStudents->DataSource = nullptr;
				txtBio->Clear();
				MessageBox::Show(ex->Message, "Database Error");
			}
			loading = false;
		}

	private: System::Void frmFacultyDashboard_Load(System::Object^ sender, System::EventArgs^ e) {
		if (session == nullptr || session->Role != "Faculty") {
			if (!this->DesignMode)
				this->Close();
			return;
		}

		lblWelcome->Text = "Welcome, " + session->FullName;
		loading = true;
		try {
			facultyID = session->PersonID;
			dtAttendance->MaxDate = DateTime::Today;
			cmbAttendance->Items->Add("Present");
			cmbAttendance->Items->Add("Absent");
			cmbAttendance->Items->Add("Late");
			cmbAttendance->Items->Add("Excused");

			cmbGrade->DisplayMember = "Letter";
			cmbGrade->ValueMember = "Letter";
			cmbGrade->DataSource = GradeScale();
			cmbOffering->DisplayMember = "DisplayName";
			cmbOffering->ValueMember = "OfferingID";
			cmbOffering->DataSource = Offerings();
		}
		catch (Exception^ ex) {
			facultyID = 0;
			MessageBox::Show(ex->Message, "Database Error");
		}
		loading = false;
		LoadData();
	}

	private: System::Void cmbOffering_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		LoadData();
	}

	private: System::Void tabs_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		LoadData();
	}

	private: System::Void dtAttendance_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
		if (tabs->SelectedTab == tabAttendance)
			LoadData();
	}

	private: System::Void btnRefresh_Click(System::Object^ sender, System::EventArgs^ e) {
		LoadData();
	}

	private: System::Void btnLogout_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}

	private: System::Void gridScores_SelectionChanged(System::Object^ sender, System::EventArgs^ e) {
		if (loading || gridScores->SelectedRows->Count == 0 || !gridScores->Columns->Contains("Score"))
			return;

		DataGridViewRow^ row = gridScores->SelectedRows[0];
		Object^ score = row->Cells["Score"]->Value;
		Object^ letter = row->Cells["Letter"]->Value;
		numScore->Value = score == nullptr || Convert::IsDBNull(score) ? Decimal::Zero : Convert::ToDecimal(score);
		cmbGrade->SelectedIndex = letter == nullptr || Convert::IsDBNull(letter) ? -1 : cmbGrade->FindStringExact(letter->ToString());
	}

	private: System::Void gridAttendance_SelectionChanged(System::Object^ sender, System::EventArgs^ e) {
		if (loading || gridAttendance->SelectedRows->Count == 0 || !gridAttendance->Columns->Contains("AttendanceStatus"))
			return;

		Object^ status = gridAttendance->SelectedRows[0]->Cells["AttendanceStatus"]->Value;
		cmbAttendance->SelectedIndex = status == nullptr || Convert::IsDBNull(status) ? -1 : cmbAttendance->FindStringExact(status->ToString());
	}

	private: System::Void btnSaveGrade_Click(System::Object^ sender, System::EventArgs^ e) {
		if (facultyID == 0 || GetOfferingID() == 0 || gridScores->SelectedRows->Count == 0 || cmbGrade->SelectedIndex == -1) {
			MessageBox::Show("Select a course, student and grade.");
			return;
		}
		if (MessageBox::Show("Save final grade and complete enrollment?", "Confirm", MessageBoxButtons::YesNo) != System::Windows::Forms::DialogResult::Yes)
			return;

		try {
			int enrollmentID = Convert::ToInt32(gridScores->SelectedRows[0]->Cells["EnrollmentID"]->Value);
			SaveGrade(GetOfferingID(), enrollmentID, numScore->Value, cmbGrade->Text);
			MessageBox::Show("Grade saved successfully.");
			LoadData();
		}
		catch (Exception^ ex) {
			MessageBox::Show(ex->Message, "Database Error");
		}
	}

	private: System::Void btnSaveAttendance_Click(System::Object^ sender, System::EventArgs^ e) {
		if (facultyID == 0 || GetOfferingID() == 0 || gridAttendance->SelectedRows->Count == 0 || cmbAttendance->SelectedIndex == -1) {
			MessageBox::Show("Select a course, student and attendance status.");
			return;
		}

		try {
			int enrollmentID = Convert::ToInt32(gridAttendance->SelectedRows[0]->Cells["EnrollmentID"]->Value);
			SaveAttendance(GetOfferingID(), enrollmentID, dtAttendance->Value.Date, cmbAttendance->Text);
			MessageBox::Show("Attendance saved successfully.");
			LoadData();
		}
		catch (Exception^ ex) {
			MessageBox::Show(ex->Message, "Database Error");
		}
	}

	};
}
