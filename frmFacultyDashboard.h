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
		Panel^ facultyHeader;
		String^ activePage;
		Panel^ pnlFacultyOverview;
		Panel^ pnlScores;
		Panel^ pnlFacultyAttendance;
		Panel^ pnlRoster;
		Panel^ pnlFacultyBio;
		Panel^ pnlGradeActions;
		Panel^ pnlAttendanceActions;
		Panel^ cardOfferings;
		Panel^ cardStudents;
		Panel^ cardGrades;
		Label^ lblOfferingCount;
		Label^ lblRosterCount;
		Label^ lblGradeCount;
		Label^ lblRosterHeading;
		DataGridView^ gridOverview;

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
	private: System::Windows::Forms::Button^ btnDeleteGrade;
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
			StyleFacultyDashboard();
			//
			//TODO: Add the constructor code here
			//
		}

		frmFacultyDashboard(UserSession^ session)
		{
			this->session = session;
			InitializeComponent();
			StyleFacultyDashboard();
		}

		void Navigate(String^ page)
		{
			if (session == nullptr || session->Role != "Faculty")
				return;
			if (page == "Refresh") LoadData();
			else if (page == "Overview" || page == "Scores" || page == "Attendance" ||
				page == "Students" || page == "Profile") ShowFacultyPage(page);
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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmFacultyDashboard::typeid));
			this->lblHeading = (gcnew System::Windows::Forms::Label());
			this->lblWelcome = (gcnew System::Windows::Forms::Label());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->lblOffering = (gcnew System::Windows::Forms::Label());
			this->cmbOffering = (gcnew System::Windows::Forms::ComboBox());
			this->btnRefresh = (gcnew System::Windows::Forms::Button());
			this->tabs = (gcnew System::Windows::Forms::TabControl());
			this->tabScores = (gcnew System::Windows::Forms::TabPage());
			this->gridScores = (gcnew System::Windows::Forms::DataGridView());
			this->lblScore = (gcnew System::Windows::Forms::Label());
			this->numScore = (gcnew System::Windows::Forms::NumericUpDown());
			this->lblGrade = (gcnew System::Windows::Forms::Label());
			this->cmbGrade = (gcnew System::Windows::Forms::ComboBox());
			this->btnSaveGrade = (gcnew System::Windows::Forms::Button());
			this->btnDeleteGrade = (gcnew System::Windows::Forms::Button());
			this->tabAttendance = (gcnew System::Windows::Forms::TabPage());
			this->lblDate = (gcnew System::Windows::Forms::Label());
			this->dtAttendance = (gcnew System::Windows::Forms::DateTimePicker());
			this->gridAttendance = (gcnew System::Windows::Forms::DataGridView());
			this->lblAttendanceStatus = (gcnew System::Windows::Forms::Label());
			this->cmbAttendance = (gcnew System::Windows::Forms::ComboBox());
			this->btnSaveAttendance = (gcnew System::Windows::Forms::Button());
			this->tabStudents = (gcnew System::Windows::Forms::TabPage());
			this->gridStudents = (gcnew System::Windows::Forms::DataGridView());
			this->tabBio = (gcnew System::Windows::Forms::TabPage());
			this->txtBio = (gcnew System::Windows::Forms::TextBox());
			this->tabs->SuspendLayout();
			this->tabScores->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->gridScores))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numScore))->BeginInit();
			this->tabAttendance->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->gridAttendance))->BeginInit();
			this->tabStudents->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->gridStudents))->BeginInit();
			this->tabBio->SuspendLayout();
			this->SuspendLayout();
			// 
			// lblHeading
			// 
			this->lblHeading->AutoSize = true;
			this->lblHeading->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->lblHeading->Location = System::Drawing::Point(16, 15);
			this->lblHeading->Name = L"lblHeading";
			this->lblHeading->Size = System::Drawing::Size(94, 13);
			this->lblHeading->TabIndex = 0;
			this->lblHeading->Text = L"Faculty dashboard";
			// 
			// lblWelcome
			// 
			this->lblWelcome->AutoSize = true;
			this->lblWelcome->Location = System::Drawing::Point(240, 17);
			this->lblWelcome->Name = L"lblWelcome";
			this->lblWelcome->Size = System::Drawing::Size(52, 13);
			this->lblWelcome->TabIndex = 1;
			this->lblWelcome->Text = L"Welcome";
			// 
			// btnLogout
			// 
			this->btnLogout->Location = System::Drawing::Point(814, 11);
			this->btnLogout->Name = L"btnLogout";
			this->btnLogout->Size = System::Drawing::Size(90, 29);
			this->btnLogout->TabIndex = 2;
			this->btnLogout->Text = L"Log out";
			this->btnLogout->UseVisualStyleBackColor = true;
			this->btnLogout->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::btnLogout_Click);
			// 
			// lblOffering
			// 
			this->lblOffering->AutoSize = true;
			this->lblOffering->Location = System::Drawing::Point(16, 53);
			this->lblOffering->Name = L"lblOffering";
			this->lblOffering->Size = System::Drawing::Size(43, 13);
			this->lblOffering->TabIndex = 3;
			this->lblOffering->Text = L"Course:";
			// 
			// cmbOffering
			// 
			this->cmbOffering->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbOffering->FormattingEnabled = true;
			this->cmbOffering->Location = System::Drawing::Point(90, 49);
			this->cmbOffering->Name = L"cmbOffering";
			this->cmbOffering->Size = System::Drawing::Size(580, 21);
			this->cmbOffering->TabIndex = 4;
			this->cmbOffering->SelectedIndexChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::cmbOffering_SelectedIndexChanged);
			// 
			// btnRefresh
			// 
			this->btnRefresh->Location = System::Drawing::Point(682, 47);
			this->btnRefresh->Name = L"btnRefresh";
			this->btnRefresh->Size = System::Drawing::Size(90, 29);
			this->btnRefresh->TabIndex = 5;
			this->btnRefresh->Text = L"Refresh";
			this->btnRefresh->UseVisualStyleBackColor = true;
			this->btnRefresh->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::btnRefresh_Click);
			// 
			// tabs
			// 
			this->tabs->Controls->Add(this->tabScores);
			this->tabs->Controls->Add(this->tabAttendance);
			this->tabs->Controls->Add(this->tabStudents);
			this->tabs->Controls->Add(this->tabBio);
			this->tabs->Location = System::Drawing::Point(16, 88);
			this->tabs->Name = L"tabs";
			this->tabs->SelectedIndex = 0;
			this->tabs->Size = System::Drawing::Size(888, 419);
			this->tabs->TabIndex = 6;
			this->tabs->SelectedIndexChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::tabs_SelectedIndexChanged);
			// 
			// tabScores
			// 
			this->tabScores->BackColor = System::Drawing::Color::White;
			this->tabScores->Controls->Add(this->gridScores);
			this->tabScores->Controls->Add(this->lblScore);
			this->tabScores->Controls->Add(this->numScore);
			this->tabScores->Controls->Add(this->lblGrade);
			this->tabScores->Controls->Add(this->cmbGrade);
			this->tabScores->Controls->Add(this->btnSaveGrade);
			this->tabScores->Controls->Add(this->btnDeleteGrade);
			this->tabScores->Location = System::Drawing::Point(4, 22);
			this->tabScores->Name = L"tabScores";
			this->tabScores->Padding = System::Windows::Forms::Padding(3);
			this->tabScores->Size = System::Drawing::Size(880, 393);
			this->tabScores->TabIndex = 7;
			this->tabScores->Text = L"Scores";
			// 
			// gridScores
			// 
			this->gridScores->AllowUserToAddRows = false;
			this->gridScores->AllowUserToDeleteRows = false;
			this->gridScores->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->gridScores->BackgroundColor = System::Drawing::Color::White;
			this->gridScores->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->gridScores->Location = System::Drawing::Point(12, 12);
			this->gridScores->MultiSelect = false;
			this->gridScores->Name = L"gridScores";
			this->gridScores->ReadOnly = true;
			this->gridScores->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->gridScores->Size = System::Drawing::Size(856, 313);
			this->gridScores->TabIndex = 11;
			this->gridScores->SelectionChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::gridScores_SelectionChanged);
			// 
			// lblScore
			// 
			this->lblScore->AutoSize = true;
			this->lblScore->Location = System::Drawing::Point(12, 343);
			this->lblScore->Name = L"lblScore";
			this->lblScore->Size = System::Drawing::Size(64, 13);
			this->lblScore->TabIndex = 12;
			this->lblScore->Text = L"Score / 100";
			// 
			// numScore
			// 
			this->numScore->DecimalPlaces = 2;
			this->numScore->Location = System::Drawing::Point(89, 340);
			this->numScore->Name = L"numScore";
			this->numScore->Size = System::Drawing::Size(100, 20);
			this->numScore->TabIndex = 13;
			// 
			// lblGrade
			// 
			this->lblGrade->AutoSize = true;
			this->lblGrade->Location = System::Drawing::Point(211, 343);
			this->lblGrade->Name = L"lblGrade";
			this->lblGrade->Size = System::Drawing::Size(39, 13);
			this->lblGrade->TabIndex = 14;
			this->lblGrade->Text = L"Grade:";
			// 
			// cmbGrade
			// 
			this->cmbGrade->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbGrade->FormattingEnabled = true;
			this->cmbGrade->Location = System::Drawing::Point(287, 340);
			this->cmbGrade->Name = L"cmbGrade";
			this->cmbGrade->Size = System::Drawing::Size(95, 21);
			this->cmbGrade->TabIndex = 15;
			// 
			// btnSaveGrade
			// 
			this->btnSaveGrade->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnSaveGrade->ForeColor = System::Drawing::Color::White;
			this->btnSaveGrade->Location = System::Drawing::Point(400, 336);
			this->btnSaveGrade->Name = L"btnSaveGrade";
			this->btnSaveGrade->Size = System::Drawing::Size(124, 32);
			this->btnSaveGrade->TabIndex = 16;
			this->btnSaveGrade->Text = L"Save grade";
			this->btnSaveGrade->UseVisualStyleBackColor = false;
			this->btnSaveGrade->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::btnSaveGrade_Click);
			//
			// btnDeleteGrade
			//
			this->btnDeleteGrade->BackColor = System::Drawing::Color::FromArgb(101, 29, 50);
			this->btnDeleteGrade->ForeColor = System::Drawing::Color::White;
			this->btnDeleteGrade->Location = System::Drawing::Point(536, 336);
			this->btnDeleteGrade->Name = L"btnDeleteGrade";
			this->btnDeleteGrade->Size = System::Drawing::Size(124, 32);
			this->btnDeleteGrade->TabIndex = 17;
			this->btnDeleteGrade->Text = L"Delete grade";
			this->btnDeleteGrade->UseVisualStyleBackColor = false;
			this->btnDeleteGrade->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::btnDeleteGrade_Click);
			// 
			// tabAttendance
			// 
			this->tabAttendance->BackColor = System::Drawing::Color::White;
			this->tabAttendance->Controls->Add(this->lblDate);
			this->tabAttendance->Controls->Add(this->dtAttendance);
			this->tabAttendance->Controls->Add(this->gridAttendance);
			this->tabAttendance->Controls->Add(this->lblAttendanceStatus);
			this->tabAttendance->Controls->Add(this->cmbAttendance);
			this->tabAttendance->Controls->Add(this->btnSaveAttendance);
			this->tabAttendance->Location = System::Drawing::Point(4, 22);
			this->tabAttendance->Name = L"tabAttendance";
			this->tabAttendance->Padding = System::Windows::Forms::Padding(3);
			this->tabAttendance->Size = System::Drawing::Size(880, 393);
			this->tabAttendance->TabIndex = 8;
			this->tabAttendance->Text = L"Attendance";
			// 
			// lblDate
			// 
			this->lblDate->AutoSize = true;
			this->lblDate->Location = System::Drawing::Point(12, 15);
			this->lblDate->Name = L"lblDate";
			this->lblDate->Size = System::Drawing::Size(30, 13);
			this->lblDate->TabIndex = 17;
			this->lblDate->Text = L"Date";
			// 
			// dtAttendance
			// 
			this->dtAttendance->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->dtAttendance->Location = System::Drawing::Point(66, 12);
			this->dtAttendance->Name = L"dtAttendance";
			this->dtAttendance->Size = System::Drawing::Size(166, 20);
			this->dtAttendance->TabIndex = 18;
			this->dtAttendance->ValueChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::dtAttendance_ValueChanged);
			// 
			// gridAttendance
			// 
			this->gridAttendance->AllowUserToAddRows = false;
			this->gridAttendance->AllowUserToDeleteRows = false;
			this->gridAttendance->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->gridAttendance->BackgroundColor = System::Drawing::Color::White;
			this->gridAttendance->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->gridAttendance->Location = System::Drawing::Point(12, 50);
			this->gridAttendance->MultiSelect = false;
			this->gridAttendance->Name = L"gridAttendance";
			this->gridAttendance->ReadOnly = true;
			this->gridAttendance->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->gridAttendance->Size = System::Drawing::Size(856, 275);
			this->gridAttendance->TabIndex = 19;
			this->gridAttendance->SelectionChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::gridAttendance_SelectionChanged);
			// 
			// lblAttendanceStatus
			// 
			this->lblAttendanceStatus->AutoSize = true;
			this->lblAttendanceStatus->Location = System::Drawing::Point(12, 343);
			this->lblAttendanceStatus->Name = L"lblAttendanceStatus";
			this->lblAttendanceStatus->Size = System::Drawing::Size(65, 13);
			this->lblAttendanceStatus->TabIndex = 20;
			this->lblAttendanceStatus->Text = L"Attendance:";
			// 
			// cmbAttendance
			// 
			this->cmbAttendance->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbAttendance->FormattingEnabled = true;
			this->cmbAttendance->Location = System::Drawing::Point(126, 340);
			this->cmbAttendance->Name = L"cmbAttendance";
			this->cmbAttendance->Size = System::Drawing::Size(155, 21);
			this->cmbAttendance->TabIndex = 21;
			// 
			// btnSaveAttendance
			// 
			this->btnSaveAttendance->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
				static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnSaveAttendance->ForeColor = System::Drawing::Color::White;
			this->btnSaveAttendance->Location = System::Drawing::Point(296, 336);
			this->btnSaveAttendance->Name = L"btnSaveAttendance";
			this->btnSaveAttendance->Size = System::Drawing::Size(142, 32);
			this->btnSaveAttendance->TabIndex = 22;
			this->btnSaveAttendance->Text = L"Save attendance";
			this->btnSaveAttendance->UseVisualStyleBackColor = false;
			this->btnSaveAttendance->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::btnSaveAttendance_Click);
			// 
			// tabStudents
			// 
			this->tabStudents->BackColor = System::Drawing::Color::White;
			this->tabStudents->Controls->Add(this->gridStudents);
			this->tabStudents->Location = System::Drawing::Point(4, 22);
			this->tabStudents->Name = L"tabStudents";
			this->tabStudents->Padding = System::Windows::Forms::Padding(3);
			this->tabStudents->Size = System::Drawing::Size(880, 393);
			this->tabStudents->TabIndex = 9;
			this->tabStudents->Text = L"Students";
			// 
			// gridStudents
			// 
			this->gridStudents->AllowUserToAddRows = false;
			this->gridStudents->AllowUserToDeleteRows = false;
			this->gridStudents->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->gridStudents->BackgroundColor = System::Drawing::Color::White;
			this->gridStudents->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->gridStudents->Location = System::Drawing::Point(12, 12);
			this->gridStudents->MultiSelect = false;
			this->gridStudents->Name = L"gridStudents";
			this->gridStudents->ReadOnly = true;
			this->gridStudents->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->gridStudents->Size = System::Drawing::Size(856, 367);
			this->gridStudents->TabIndex = 23;
			// 
			// tabBio
			// 
			this->tabBio->BackColor = System::Drawing::Color::White;
			this->tabBio->Controls->Add(this->txtBio);
			this->tabBio->Location = System::Drawing::Point(4, 22);
			this->tabBio->Name = L"tabBio";
			this->tabBio->Padding = System::Windows::Forms::Padding(3);
			this->tabBio->Size = System::Drawing::Size(880, 393);
			this->tabBio->TabIndex = 10;
			this->tabBio->Text = L"My bio";
			// 
			// txtBio
			// 
			this->txtBio->BackColor = System::Drawing::Color::White;
			this->txtBio->Location = System::Drawing::Point(12, 12);
			this->txtBio->Multiline = true;
			this->txtBio->Name = L"txtBio";
			this->txtBio->ReadOnly = true;
			this->txtBio->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->txtBio->Size = System::Drawing::Size(856, 367);
			this->txtBio->TabIndex = 24;
			// 
			// frmFacultyDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(920, 524);
			this->Controls->Add(this->lblHeading);
			this->Controls->Add(this->lblWelcome);
			this->Controls->Add(this->btnLogout);
			this->Controls->Add(this->lblOffering);
			this->Controls->Add(this->cmbOffering);
			this->Controls->Add(this->btnRefresh);
			this->Controls->Add(this->tabs);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MaximizeBox = false;
			this->Name = L"frmFacultyDashboard";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS | Faculty dashboard";
			this->Load += gcnew System::EventHandler(this, &frmFacultyDashboard::frmFacultyDashboard_Load);
			this->tabs->ResumeLayout(false);
			this->tabScores->ResumeLayout(false);
			this->tabScores->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->gridScores))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numScore))->EndInit();
			this->tabAttendance->ResumeLayout(false);
			this->tabAttendance->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->gridAttendance))->EndInit();
			this->tabStudents->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->gridStudents))->EndInit();
			this->tabBio->ResumeLayout(false);
			this->tabBio->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private:
		void StyleFacultyButton(Button^ button)
		{
			button->FlatStyle = FlatStyle::Flat;
			button->FlatAppearance->BorderSize = 0;
			button->BackColor = Color::FromArgb(101, 29, 50);
			button->ForeColor = Color::White;
			button->Font = gcnew Drawing::Font("Segoe UI", 10);
			button->UseVisualStyleBackColor = false;
			button->Cursor = Cursors::Hand;
		}

		void StyleFacultyGrid(DataGridView^ grid)
		{
			grid->BackgroundColor = Color::White;
			grid->BorderStyle = BorderStyle::None;
			grid->RowHeadersVisible = false;
			grid->EnableHeadersVisualStyles = false;
			grid->ColumnHeadersDefaultCellStyle->BackColor = Color::FromArgb(101, 29, 50);
			grid->ColumnHeadersDefaultCellStyle->ForeColor = Color::White;
			grid->ColumnHeadersDefaultCellStyle->Font = gcnew Drawing::Font("Segoe UI", 10, FontStyle::Bold);
			grid->ColumnHeadersHeightSizeMode = DataGridViewColumnHeadersHeightSizeMode::DisableResizing;
			grid->ColumnHeadersHeight = 38;
			grid->ColumnHeadersDefaultCellStyle->WrapMode = DataGridViewTriState::True;
			grid->DefaultCellStyle->Font = gcnew Drawing::Font("Segoe UI", 10);
			grid->DefaultCellStyle->SelectionBackColor = Color::FromArgb(232, 213, 220);
			grid->DefaultCellStyle->SelectionForeColor = Color::FromArgb(37, 40, 50);
			grid->AlternatingRowsDefaultCellStyle->BackColor = Color::FromArgb(248, 247, 244);
			grid->RowTemplate->Height = 32;
			grid->GridColor = Color::FromArgb(229, 226, 223);
		}

		Panel^ MakePage(TabPage^ tab)
		{
			Panel^ page = gcnew Panel();
			page->BackColor = this->BackColor;
			while (tab->Controls->Count > 0)
				page->Controls->Add(tab->Controls[0]);
			this->Controls->Add(page);
			page->Hide();
			return page;
		}

		Label^ MakeLabel(String^ text, float size, bool bold)
		{
			Label^ label = gcnew Label();
			label->Text = text;
			label->AutoSize = true;
			label->Font = gcnew Drawing::Font("Segoe UI", size, bold ? FontStyle::Bold : FontStyle::Regular);
			label->ForeColor = Color::FromArgb(37, 40, 50);
			return label;
		}

		Panel^ MakeCard(String^ text, Label^% value)
		{
			Panel^ card = gcnew Panel();
			card->BackColor = Color::White;
			Panel^ accent = gcnew Panel();
			accent->Dock = DockStyle::Left;
			accent->Width = 4;
			accent->BackColor = Color::FromArgb(101, 29, 50);
			Label^ label = MakeLabel(text, 10, false);
			label->Location = Point(18, 12);
			value = MakeLabel("0", 25, true);
			value->ForeColor = accent->BackColor;
			value->Location = Point(16, 36);
			card->Controls->Add(label);
			card->Controls->Add(value);
			card->Controls->Add(accent);
			pnlFacultyOverview->Controls->Add(card);
			return card;
		}

		void StyleFacultyDashboard()
		{
			this->SuspendLayout();
			this->BackgroundImage = nullptr;
			this->BackColor = Color::FromArgb(248, 247, 244);
			facultyHeader = gcnew Panel();
			facultyHeader->BackColor = Color::White;
			facultyHeader->Controls->Add(lblHeading);
			facultyHeader->Controls->Add(lblWelcome);
			facultyHeader->Controls->Add(btnLogout);
			this->Controls->Add(facultyHeader);
			lblHeading->Font = gcnew Drawing::Font("Segoe UI", 20, FontStyle::Bold);
			lblHeading->ForeColor = Color::FromArgb(101, 29, 50);
			lblWelcome->Font = gcnew Drawing::Font("Segoe UI", 10);
			lblWelcome->ForeColor = Color::FromArgb(37, 40, 50);

			array<Control^>^ inputs = gcnew array<Control^>{lblOffering, cmbOffering, lblScore,
				numScore, lblGrade, cmbGrade, lblDate, dtAttendance, lblAttendanceStatus, cmbAttendance};
			for each (Control^ control in inputs)
				control->Font = gcnew Drawing::Font("Segoe UI", 10);
			StyleFacultyButton(btnLogout);
			StyleFacultyButton(btnRefresh);
			StyleFacultyButton(btnSaveGrade);
			StyleFacultyButton(btnDeleteGrade);
			btnDeleteGrade->BackColor = Color::FromArgb(133, 57, 78);
			StyleFacultyButton(btnSaveAttendance);
			StyleFacultyGrid(gridScores);
			StyleFacultyGrid(gridAttendance);
			StyleFacultyGrid(gridStudents);
			txtBio->Font = gcnew Drawing::Font("Segoe UI", 12);
			txtBio->BorderStyle = BorderStyle::None;

			pnlScores = MakePage(tabScores);
			pnlFacultyAttendance = MakePage(tabAttendance);
			pnlRoster = MakePage(tabStudents);
			pnlFacultyBio = MakePage(tabBio);
			tabs->Hide();

			pnlGradeActions = gcnew Panel();
			pnlGradeActions->BackColor = Color::White;
			pnlScores->Controls->Add(pnlGradeActions);
			array<Control^>^ gradeControls = gcnew array<Control^>{lblScore, numScore, lblGrade,
				cmbGrade, btnSaveGrade, btnDeleteGrade};
			for each (Control^ control in gradeControls)
				pnlGradeActions->Controls->Add(control);
			pnlAttendanceActions = gcnew Panel();
			pnlAttendanceActions->BackColor = Color::White;
			pnlFacultyAttendance->Controls->Add(pnlAttendanceActions);
			pnlAttendanceActions->Controls->Add(lblAttendanceStatus);
			pnlAttendanceActions->Controls->Add(cmbAttendance);
			pnlAttendanceActions->Controls->Add(btnSaveAttendance);

			pnlFacultyOverview = gcnew Panel();
			pnlFacultyOverview->BackColor = this->BackColor;
			this->Controls->Add(pnlFacultyOverview);
			cardOfferings = MakeCard("Assigned offerings", lblOfferingCount);
			cardStudents = MakeCard("Students in offering", lblRosterCount);
			cardGrades = MakeCard("Grades in offering", lblGradeCount);
			lblRosterHeading = MakeLabel("Selected course roster", 14, true);
			pnlFacultyOverview->Controls->Add(lblRosterHeading);
			gridOverview = gcnew DataGridView();
			gridOverview->ReadOnly = true;
			gridOverview->AllowUserToAddRows = false;
			gridOverview->AllowUserToDeleteRows = false;
			gridOverview->MultiSelect = false;
			gridOverview->SelectionMode = DataGridViewSelectionMode::FullRowSelect;
			gridOverview->AutoSizeColumnsMode = DataGridViewAutoSizeColumnsMode::Fill;
			StyleFacultyGrid(gridOverview);
			pnlFacultyOverview->Controls->Add(gridOverview);

			this->Resize += gcnew EventHandler(this, &frmFacultyDashboard::FacultyLayoutChanged);
			ShowFacultyPage("Overview");
			this->ResumeLayout(true);
		}

		void ShowFacultyPage(String^ page)
		{
			activePage = page;
			pnlFacultyOverview->Hide();
			pnlScores->Hide();
			pnlFacultyAttendance->Hide();
			pnlRoster->Hide();
			pnlFacultyBio->Hide();
			Panel^ selected = pnlFacultyOverview;
			lblHeading->Text = "Faculty overview";
			if (page == "Scores") {
				selected = pnlScores;
				lblHeading->Text = "Grades";
			}
			else if (page == "Attendance") {
				selected = pnlFacultyAttendance;
				lblHeading->Text = "Attendance";
			}
			else if (page == "Students") {
				selected = pnlRoster;
				lblHeading->Text = "Enrolled students";
			}
			else if (page == "Profile") {
				selected = pnlFacultyBio;
				lblHeading->Text = "My profile";
			}
			lblOffering->Visible = page != "Profile";
			cmbOffering->Visible = page != "Profile";
			btnRefresh->Visible = page != "Profile";
			selected->Show();
			selected->BringToFront();
			LayoutFacultyDashboard();
			LoadData();
		}

		void LoadFacultyOverview(int offeringID)
		{
			lblOfferingCount->Text = cmbOffering->Items->Count.ToString();
			lblRosterCount->Text = "0";
			lblGradeCount->Text = "0";
			gridOverview->DataSource = nullptr;
			if (offeringID == 0)
				return;
			DataTable^ records = Scores(offeringID);
			int graded = 0;
			for each (DataRow^ row in records->Rows)
				if (!Convert::IsDBNull(row["Letter"])) graded++;
			lblRosterCount->Text = records->Rows->Count.ToString();
			lblGradeCount->Text = graded.ToString();
			gridOverview->DataSource = records;
			gridOverview->Columns["EnrollmentID"]->Visible = false;
			gridOverview->ClearSelection();
		}

		void LayoutFacultyDashboard()
		{
			if (pnlFacultyOverview == nullptr)
				return;
			int width = this->ClientSize.Width;
			int height = this->ClientSize.Height;
			if (width < 700 || height < 350)
				return;
			facultyHeader->Bounds = Rectangle(0, 0, width, 78);
			lblHeading->Location = Point(24, 8);
			lblWelcome->Location = Point(27, 46);
			btnLogout->Bounds = Rectangle(width - 134, 21, 110, 36);
			lblOffering->Location = Point(24, 99);
			cmbOffering->Location = Point(100, 95);
			cmbOffering->Width = Math::Max(180, width - 254);
			btnRefresh->Bounds = Rectangle(width - 134, 90, 110, 36);

			int pageWidth = width - 48;
			int pageHeight = height - 158;
			Rectangle pageBounds = Rectangle(24, 138, pageWidth, pageHeight);
			pnlFacultyOverview->Bounds = pageBounds;
			pnlScores->Bounds = pageBounds;
			pnlFacultyAttendance->Bounds = pageBounds;
			pnlRoster->Bounds = pageBounds;
			pnlFacultyBio->Bounds = Rectangle(24, 98, pageWidth, height - 118);
			int cardWidth = (pageWidth - 24) / 3;
			cardOfferings->Bounds = Rectangle(0, 0, cardWidth, 98);
			cardStudents->Bounds = Rectangle(cardWidth + 12, 0, cardWidth, 98);
			cardGrades->Bounds = Rectangle(2 * (cardWidth + 12), 0, cardWidth, 98);
			lblRosterHeading->Location = Point(0, 114);
			gridOverview->Bounds = Rectangle(0, 146, pageWidth, Math::Max(40, pageHeight - 146));

			int actionY = Math::Max(70, pageHeight - 64);
			gridScores->Bounds = Rectangle(0, 0, pageWidth, Math::Max(50, actionY - 12));
			pnlGradeActions->Bounds = Rectangle(0, actionY, pageWidth, 64);
			lblScore->Location = Point(16, 22);
			numScore->Location = Point(115, 19);
			lblGrade->Location = Point(231, 22);
			cmbGrade->Location = Point(288, 19);
			btnSaveGrade->Bounds = Rectangle(400, 14, 124, 36);
			btnDeleteGrade->Bounds = Rectangle(536, 14, 124, 36);

			lblDate->Location = Point(0, 8);
			dtAttendance->Location = Point(56, 4);
			gridAttendance->Bounds = Rectangle(0, 44, pageWidth, Math::Max(35, actionY - 56));
			pnlAttendanceActions->Bounds = Rectangle(0, actionY, pageWidth, 64);
			lblAttendanceStatus->Location = Point(16, 22);
			cmbAttendance->Location = Point(126, 19);
			btnSaveAttendance->Bounds = Rectangle(296, 14, 160, 36);
			gridStudents->Bounds = Rectangle(0, 0, pageWidth, pageHeight);
			txtBio->Bounds = Rectangle(16, 16, Math::Min(760, pageWidth - 32), Math::Min(300, pnlFacultyBio->Height - 32));
			pnlFacultyBio->BackColor = Color::White;
		}

		System::Void FacultyLayoutChanged(Object^ sender, EventArgs^ e)
		{
			LayoutFacultyDashboard();
		}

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

		String^ GetLetterGrade(Decimal score)
		{
			if (score >= Decimal(85))
				return "A+";
			else if (score >= Decimal(80))
				return "A";
			else if (score >= Decimal(75))
				return "B+";
			else if (score >= Decimal(70))
				return "B";
			else if (score >= Decimal(65))
				return "C+";
			else if (score >= Decimal(60))
				return "C";
			else if (score >= Decimal(55))
				return "D+";
			else if (score >= Decimal(50))
				return "D";
			else
				return "E";
		}

		void SaveGrade(int offeringID, int enrollmentID, Decimal score, String^ letter)
		{
			if (score < Decimal::Zero || score > Decimal(100) || String::IsNullOrWhiteSpace(letter))
				throw gcnew ArgumentException("Enter a score from 0 to 100 and a grade.");

			if (letter != GetLetterGrade(score))
				throw gcnew ArgumentException("The correct grade for this score is " + GetLetterGrade(score));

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

		void DeleteGrade(int offeringID, int enrollmentID)
		{
			MySqlConnection^ sqlConn = DBConnection::GetConnection();
			MySqlCommand^ sqlCmd = gcnew MySqlCommand();
			MySqlTransaction^ sqlTrans = nullptr;

			try {
				sqlConn->Open();
				sqlTrans = sqlConn->BeginTransaction();
				sqlCmd->Connection = sqlConn;
				sqlCmd->Transaction = sqlTrans;
				CheckEnrollment(sqlCmd, offeringID, enrollmentID);

				sqlCmd->CommandText = "DELETE FROM Grades WHERE EnrollmentID = @id AND FacultyID = @faculty";
				sqlCmd->Parameters->Clear();
				sqlCmd->Parameters->AddWithValue("@id", enrollmentID);
				sqlCmd->Parameters->AddWithValue("@faculty", facultyID);
				if (sqlCmd->ExecuteNonQuery() == 0)
					throw gcnew InvalidOperationException("No grade to delete for this enrollment.");

				sqlCmd->CommandText = "UPDATE Enrollments SET Status = 'Enrolled' WHERE EnrollmentID = @id";
				sqlCmd->Parameters->Clear();
				sqlCmd->Parameters->AddWithValue("@id", enrollmentID);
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

				if (activePage == "Overview") {
					LoadFacultyOverview(offeringID);
				}
				else if (activePage == "Profile") {
					DataTable^ sqlDT = Bio();
					txtBio->Clear();

					if (sqlDT->Rows->Count > 0) {
						DataRow^ row = sqlDT->Rows[0];

						txtBio->Text = session->GetDetails() +
							"\r\nDepartment: " + row["Department"]->ToString() +
							"\r\nEmail: " + row["Email"]->ToString() +
							"\r\nContact: " + row["Contact"]->ToString();

						if (!Convert::IsDBNull(row["DOB"]))
							txtBio->AppendText("\r\nDate of birth: " +
								Convert::ToDateTime(row["DOB"]).ToShortDateString());
					}
				}
				else if (offeringID != 0) {
					if (activePage == "Scores") {
						gridScores->DataSource = Scores(offeringID);
						gridScores->Columns["EnrollmentID"]->Visible = false;
						gridScores->ClearSelection();
					}
					else if (activePage == "Attendance") {
						gridAttendance->DataSource = Attendance(offeringID, dtAttendance->Value.Date);
						gridAttendance->Columns["EnrollmentID"]->Visible = false;
						gridAttendance->ClearSelection();
					}
					else if (activePage == "Students") {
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
		if (activePage == "Attendance")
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

	private: System::Void btnDeleteGrade_Click(System::Object^ sender, System::EventArgs^ e) {
		if (session == nullptr || session->Role != "Faculty" || facultyID == 0 ||
			GetOfferingID() == 0 || gridScores->SelectedRows->Count == 0) {
			MessageBox::Show("Select a course and student.");
			return;
		}
		if (MessageBox::Show("Delete this grade and reopen the enrollment?", "Confirm", MessageBoxButtons::YesNo) != System::Windows::Forms::DialogResult::Yes)
			return;

		try {
			int enrollmentID = Convert::ToInt32(gridScores->SelectedRows[0]->Cells["EnrollmentID"]->Value);
			DeleteGrade(GetOfferingID(), enrollmentID);
			MessageBox::Show("Grade deleted successfully.");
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
