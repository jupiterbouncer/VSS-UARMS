#pragma once
#include "DBConnection.h"
#include "frmCourses.h"
#include "UserSession.h"
#include "frmAccounts.h"

namespace UARMS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;
	using namespace VSSUARMS;

	/// <summary>
	/// Summary for frmAdmin
	/// </summary>
	public ref class frmAdmin : public System::Windows::Forms::Form
	{
	private:
		UserSession^ session;
		Button^ btnAdminStaff;
		Button^ btnFees;

	public:
		frmAdmin(void)
		{
			InitializeComponent();
			btnAdminStaff = AddButton(pnlSidebar, "Admin staff", 12, 499,
				gcnew EventHandler(this, &frmAdmin::btnAdminStaff_Click));
			btnFees = AddButton(pnlSidebar, "Fees", 12, 547,
				gcnew EventHandler(this, &frmAdmin::btnFees_Click));
			array<Button^>^ newButtons = gcnew array<Button^>{btnAdminStaff, btnFees};
			for each (Button^ button in newButtons)
			{
				button->Size = Drawing::Size(196, 42);
				button->Font = btnCourses->Font;
				button->Padding = btnCourses->Padding;
				button->TextAlign = btnCourses->TextAlign;
			}
			btnAdminStaff->Name = "btnAdminStaff";
			btnFees->Name = "btnFees";
			btnLogout->Anchor = AnchorStyles::Top | AnchorStyles::Left;
			btnLogout->Location = Point(12, 595);
			pnlSidebar->AutoScroll = true;
			//
			//TODO: Add the constructor code here
			//
			pnlPeople = gcnew Panel();

			pnlPeople->Dock = DockStyle::Fill;
			pnlPeople->AutoScroll = true;
			pnlPeople->BackColor = Color::FromArgb(248, 247, 244);

			pnlContent->Controls->Add(pnlPeople);

			pnlPeople->Hide();
			this->Load += gcnew EventHandler(this, &frmAdmin::frmAdmin_Load);
			btnOverview->Click += gcnew EventHandler(this, &frmAdmin::btnOverview_Click);
			btnLogout->Click += gcnew EventHandler(this, &frmAdmin::btnLogout_Click);
			btnCourses->Click += gcnew EventHandler(this, &frmAdmin::btnCourses_Click);
			btnAddCourse->Click += gcnew EventHandler(this, &frmAdmin::btnCourses_Click);
			btnDepartments->Click += gcnew EventHandler(
				this, &frmAdmin::btnDepartments_Click);

			btnProgrammes->Click += gcnew EventHandler(
				this, &frmAdmin::btnProgrammes_Click);

			btnAddDepartment->Click += gcnew EventHandler(
				this, &frmAdmin::btnDepartments_Click);
			btnSaveDepartment->Click += gcnew EventHandler(
				this, &frmAdmin::btnSaveDepartment_Click);
			btnUpdateDepartment->Click += gcnew EventHandler(
				this, &frmAdmin::btnUpdateDepartment_Click);

			btnDeleteDepartment->Click += gcnew EventHandler(
				this, &frmAdmin::btnDeleteDepartment_Click);

			btnFindDepartment->Click += gcnew EventHandler(
				this, &frmAdmin::btnFindDepartment_Click);

			btnClearDepartment->Click += gcnew EventHandler(
				this, &frmAdmin::btnClearDepartment_Click);
			btnStudents->Click += gcnew EventHandler(
				this, &frmAdmin::btnStudents_Click);

			btnFaculty->Click += gcnew EventHandler(
				this, &frmAdmin::btnFaculty_Click);

			btnAddStudent->Click += gcnew EventHandler(
				this, &frmAdmin::btnStudents_Click);

			btnAddFaculty->Click += gcnew EventHandler(
				this, &frmAdmin::btnFaculty_Click);

			dgvDepartments->CellClick += gcnew DataGridViewCellEventHandler(
				this, &frmAdmin::dgvDepartments_CellClick);
			pnlDepartments->Hide();
			pnlProgrammes->Hide();
			pnlOverview->BringToFront();

		}

		frmAdmin(UserSession^ session) : frmAdmin()
		{
			this->session = session;
			lblUserName->Text = session->FullName;
		}

		void Navigate(String^ page)
		{
			if (session == nullptr || session->Role != "Admin")
				return;
			if (page == "Overview") btnOverview_Click(nullptr, EventArgs::Empty);
			else if (page == "Departments") btnDepartments_Click(nullptr, EventArgs::Empty);
			else if (page == "Programmes") btnProgrammes_Click(nullptr, EventArgs::Empty);
			else if (page == "Students") btnStudents_Click(nullptr, EventArgs::Empty);
			else if (page == "Faculty") btnFaculty_Click(nullptr, EventArgs::Empty);
			else if (page == "Admin staff") btnAdminStaff_Click(nullptr, EventArgs::Empty);
			else if (page == "Courses") btnCourses_Click(nullptr, EventArgs::Empty);
			else if (page == "Fees") btnFees_Click(nullptr, EventArgs::Empty);
			else if (page == "Accounts") btnAccounts_Click(nullptr, EventArgs::Empty);
			else if (page == "Reports") btnReports_Click(nullptr, EventArgs::Empty);
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~frmAdmin()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ pnlSidebar;
	private: System::Windows::Forms::Panel^ pnlHeader;
	private: System::Windows::Forms::Panel^ pnlContent;
	private: System::Windows::Forms::Label^ lblAdmin;

	private: System::Windows::Forms::Label^ lblBrand;

	private: System::Windows::Forms::Button^ btnOverview;
	private: System::Windows::Forms::Button^ btnCourses;
	private: System::Windows::Forms::Button^ btnFaculty;


	private: System::Windows::Forms::Button^ btnStudents;

	private: System::Windows::Forms::Button^ btnProgrammes;
	private: System::Windows::Forms::Button^ btnDepartments;
	private: System::Windows::Forms::Button^ btnLogout;
	private: System::Windows::Forms::Label^ lblPageTitle;
	private: System::Windows::Forms::Label^ lblPageSubtitle;
	private: System::Windows::Forms::Label^ lblUserName;
	private: System::Windows::Forms::Label^ lblUserRole;
	private: System::Windows::Forms::Panel^ pnlOverview;
	private: System::Windows::Forms::Label^ lblOverviewSubtitle;
	private: System::Windows::Forms::Label^ lblOverviewTitle;
	private: System::Windows::Forms::Panel^ pnlStudentCount;
	private: System::Windows::Forms::Label^ lblStudentCount;
	private: System::Windows::Forms::Label^ lblStudentsTitle;


	private: System::Windows::Forms::Button^ btnAddStudent;


	private: System::Windows::Forms::Label^ lblQuickActions;
	private: System::Windows::Forms::DataGridView^ dgvStudentRecords;
	private: System::Windows::Forms::Label^ lblStudentRecords;
	private: System::Windows::Forms::Panel^ pnlDepartments;
	private: System::Windows::Forms::Button^ btnAddCourse;
	private: System::Windows::Forms::Button^ btnAddDepartment;
	private: System::Windows::Forms::Button^ btnAddFaculty;
	private: System::Windows::Forms::Panel^ pnlCourseCount;
	private: System::Windows::Forms::Label^ lblCourseCount;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Panel^ pnlDepartmentCount;
	private: System::Windows::Forms::Label^ lblDepartmentCount;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Panel^ pnlFacultyCount;
	private: System::Windows::Forms::Label^ lblFacultyCount;
	private: System::Windows::Forms::Label^ label2;
private: System::Windows::Forms::Panel^ pnlProgrammes;
	private: System::Windows::Forms::Label^ lblDepartmentHeading;
	private: System::Windows::Forms::Label^ lblDepartmentName;
	private: System::Windows::Forms::TextBox^ txtDepartmentName;
	private: System::Windows::Forms::Button^ btnSaveDepartment;
	private: System::Windows::Forms::Button^ btnUpdateDepartment;
	private: System::Windows::Forms::Button^ btnClearDepartment;

	private: System::Windows::Forms::Button^ btnDeleteDepartment;
	private: System::Windows::Forms::TextBox^ txtFindDepartment;
	private: System::Windows::Forms::Button^ btnFindDepartment;
	private: System::Windows::Forms::DataGridView^ dgvDepartments;
private: System::Windows::Forms::Button^ btnAccounts;
private: System::Windows::Forms::Button^ btnReports;


	protected:

	protected:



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
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle2 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmAdmin::typeid));
			this->pnlSidebar = (gcnew System::Windows::Forms::Panel());
			this->btnAccounts = (gcnew System::Windows::Forms::Button());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->btnCourses = (gcnew System::Windows::Forms::Button());
			this->btnFaculty = (gcnew System::Windows::Forms::Button());
			this->btnStudents = (gcnew System::Windows::Forms::Button());
			this->btnProgrammes = (gcnew System::Windows::Forms::Button());
			this->btnDepartments = (gcnew System::Windows::Forms::Button());
			this->lblAdmin = (gcnew System::Windows::Forms::Label());
			this->lblBrand = (gcnew System::Windows::Forms::Label());
			this->btnOverview = (gcnew System::Windows::Forms::Button());
			this->pnlHeader = (gcnew System::Windows::Forms::Panel());
			this->lblUserRole = (gcnew System::Windows::Forms::Label());
			this->lblUserName = (gcnew System::Windows::Forms::Label());
			this->lblPageSubtitle = (gcnew System::Windows::Forms::Label());
			this->lblPageTitle = (gcnew System::Windows::Forms::Label());
			this->pnlContent = (gcnew System::Windows::Forms::Panel());
			this->pnlDepartments = (gcnew System::Windows::Forms::Panel());
			this->dgvDepartments = (gcnew System::Windows::Forms::DataGridView());
			this->btnFindDepartment = (gcnew System::Windows::Forms::Button());
			this->txtFindDepartment = (gcnew System::Windows::Forms::TextBox());
			this->btnClearDepartment = (gcnew System::Windows::Forms::Button());
			this->btnDeleteDepartment = (gcnew System::Windows::Forms::Button());
			this->btnUpdateDepartment = (gcnew System::Windows::Forms::Button());
			this->btnSaveDepartment = (gcnew System::Windows::Forms::Button());
			this->txtDepartmentName = (gcnew System::Windows::Forms::TextBox());
			this->lblDepartmentName = (gcnew System::Windows::Forms::Label());
			this->lblDepartmentHeading = (gcnew System::Windows::Forms::Label());
			this->pnlProgrammes = (gcnew System::Windows::Forms::Panel());
			this->pnlOverview = (gcnew System::Windows::Forms::Panel());
			this->lblStudentRecords = (gcnew System::Windows::Forms::Label());
			this->dgvStudentRecords = (gcnew System::Windows::Forms::DataGridView());
			this->btnAddCourse = (gcnew System::Windows::Forms::Button());
			this->btnAddDepartment = (gcnew System::Windows::Forms::Button());
			this->btnAddFaculty = (gcnew System::Windows::Forms::Button());
			this->btnAddStudent = (gcnew System::Windows::Forms::Button());
			this->lblQuickActions = (gcnew System::Windows::Forms::Label());
			this->pnlCourseCount = (gcnew System::Windows::Forms::Panel());
			this->lblCourseCount = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->pnlDepartmentCount = (gcnew System::Windows::Forms::Panel());
			this->lblDepartmentCount = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->pnlFacultyCount = (gcnew System::Windows::Forms::Panel());
			this->lblFacultyCount = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->pnlStudentCount = (gcnew System::Windows::Forms::Panel());
			this->lblStudentCount = (gcnew System::Windows::Forms::Label());
			this->lblStudentsTitle = (gcnew System::Windows::Forms::Label());
			this->lblOverviewSubtitle = (gcnew System::Windows::Forms::Label());
			this->lblOverviewTitle = (gcnew System::Windows::Forms::Label());
			this->btnReports = (gcnew System::Windows::Forms::Button());
			this->pnlSidebar->SuspendLayout();
			this->pnlHeader->SuspendLayout();
			this->pnlContent->SuspendLayout();
			this->pnlDepartments->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvDepartments))->BeginInit();
			this->pnlOverview->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudentRecords))->BeginInit();
			this->pnlCourseCount->SuspendLayout();
			this->pnlDepartmentCount->SuspendLayout();
			this->pnlFacultyCount->SuspendLayout();
			this->pnlStudentCount->SuspendLayout();
			this->SuspendLayout();
			// 
			// pnlSidebar
			// 
			this->pnlSidebar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->pnlSidebar->Controls->Add(this->btnReports);
			this->pnlSidebar->Controls->Add(this->btnAccounts);
			this->pnlSidebar->Controls->Add(this->btnLogout);
			this->pnlSidebar->Controls->Add(this->btnCourses);
			this->pnlSidebar->Controls->Add(this->btnFaculty);
			this->pnlSidebar->Controls->Add(this->btnStudents);
			this->pnlSidebar->Controls->Add(this->btnProgrammes);
			this->pnlSidebar->Controls->Add(this->btnDepartments);
			this->pnlSidebar->Controls->Add(this->lblAdmin);
			this->pnlSidebar->Controls->Add(this->lblBrand);
			this->pnlSidebar->Controls->Add(this->btnOverview);
			this->pnlSidebar->Dock = System::Windows::Forms::DockStyle::Left;
			this->pnlSidebar->Location = System::Drawing::Point(0, 0);
			this->pnlSidebar->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->pnlSidebar->Name = L"pnlSidebar";
			this->pnlSidebar->Size = System::Drawing::Size(220, 749);
			this->pnlSidebar->TabIndex = 1;
			// 
			// btnAccounts
			// 
			this->btnAccounts->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnAccounts->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnAccounts->FlatAppearance->BorderSize = 0;
			this->btnAccounts->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAccounts->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnAccounts->ForeColor = System::Drawing::Color::White;
			this->btnAccounts->Location = System::Drawing::Point(12, 403);
			this->btnAccounts->Name = L"btnAccounts";
			this->btnAccounts->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
			this->btnAccounts->Size = System::Drawing::Size(196, 42);
			this->btnAccounts->TabIndex = 15;
			this->btnAccounts->Text = L"Accounts";
			this->btnAccounts->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnAccounts->UseVisualStyleBackColor = false;
			this->btnAccounts->Click += gcnew System::EventHandler(this, &frmAdmin::btnAccounts_Click);
			// 
			// btnLogout
			// 
			this->btnLogout->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnLogout->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnLogout->FlatAppearance->BorderSize = 0;
			this->btnLogout->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnLogout->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnLogout->ForeColor = System::Drawing::Color::White;
			this->btnLogout->Location = System::Drawing::Point(12, 539);
			this->btnLogout->Name = L"btnLogout";
			this->btnLogout->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
			this->btnLogout->Size = System::Drawing::Size(196, 42);
			this->btnLogout->TabIndex = 14;
			this->btnLogout->Text = L"Logout";
			this->btnLogout->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnLogout->UseVisualStyleBackColor = false;
			// 
			// btnCourses
			// 
			this->btnCourses->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnCourses->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnCourses->FlatAppearance->BorderSize = 0;
			this->btnCourses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnCourses->ForeColor = System::Drawing::Color::White;
			this->btnCourses->Location = System::Drawing::Point(12, 355);
			this->btnCourses->Name = L"btnCourses";
			this->btnCourses->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
			this->btnCourses->Size = System::Drawing::Size(196, 42);
			this->btnCourses->TabIndex = 13;
			this->btnCourses->Text = L"Courses";
			this->btnCourses->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnCourses->UseVisualStyleBackColor = false;
			// 
			// btnFaculty
			// 
			this->btnFaculty->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnFaculty->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnFaculty->FlatAppearance->BorderSize = 0;
			this->btnFaculty->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnFaculty->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnFaculty->ForeColor = System::Drawing::Color::White;
			this->btnFaculty->Location = System::Drawing::Point(12, 307);
			this->btnFaculty->Name = L"btnFaculty";
			this->btnFaculty->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
			this->btnFaculty->Size = System::Drawing::Size(196, 42);
			this->btnFaculty->TabIndex = 12;
			this->btnFaculty->Text = L"Faculty";
			this->btnFaculty->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnFaculty->UseVisualStyleBackColor = false;
			// 
			// btnStudents
			// 
			this->btnStudents->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnStudents->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnStudents->FlatAppearance->BorderSize = 0;
			this->btnStudents->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnStudents->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnStudents->ForeColor = System::Drawing::Color::White;
			this->btnStudents->Location = System::Drawing::Point(12, 259);
			this->btnStudents->Name = L"btnStudents";
			this->btnStudents->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
			this->btnStudents->Size = System::Drawing::Size(196, 42);
			this->btnStudents->TabIndex = 11;
			this->btnStudents->Text = L"Students";
			this->btnStudents->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnStudents->UseVisualStyleBackColor = false;
			// 
			// btnProgrammes
			// 
			this->btnProgrammes->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnProgrammes->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnProgrammes->FlatAppearance->BorderSize = 0;
			this->btnProgrammes->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnProgrammes->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnProgrammes->ForeColor = System::Drawing::Color::White;
			this->btnProgrammes->Location = System::Drawing::Point(12, 211);
			this->btnProgrammes->Name = L"btnProgrammes";
			this->btnProgrammes->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
			this->btnProgrammes->Size = System::Drawing::Size(196, 42);
			this->btnProgrammes->TabIndex = 10;
			this->btnProgrammes->Text = L"Programmes";
			this->btnProgrammes->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnProgrammes->UseVisualStyleBackColor = false;
			// 
			// btnDepartments
			// 
			this->btnDepartments->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnDepartments->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnDepartments->FlatAppearance->BorderSize = 0;
			this->btnDepartments->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDepartments->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnDepartments->ForeColor = System::Drawing::Color::White;
			this->btnDepartments->Location = System::Drawing::Point(12, 163);
			this->btnDepartments->Name = L"btnDepartments";
			this->btnDepartments->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
			this->btnDepartments->Size = System::Drawing::Size(196, 42);
			this->btnDepartments->TabIndex = 9;
			this->btnDepartments->Text = L"Departments";
			this->btnDepartments->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnDepartments->UseVisualStyleBackColor = false;
			// 
			// lblAdmin
			// 
			this->lblAdmin->AutoSize = true;
			this->lblAdmin->BackColor = System::Drawing::Color::Transparent;
			this->lblAdmin->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			this->lblAdmin->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)), static_cast<System::Int32>(static_cast<System::Byte>(168)),
				static_cast<System::Int32>(static_cast<System::Byte>(85)));
			this->lblAdmin->Location = System::Drawing::Point(23, 78);
			this->lblAdmin->Name = L"lblAdmin";
			this->lblAdmin->Size = System::Drawing::Size(104, 15);
			this->lblAdmin->TabIndex = 8;
			this->lblAdmin->Text = L"ADMINISTRATION";
			// 
			// lblBrand
			// 
			this->lblBrand->AutoSize = true;
			this->lblBrand->BackColor = System::Drawing::Color::Transparent;
			this->lblBrand->Font = (gcnew System::Drawing::Font(L"Segoe UI", 24));
			this->lblBrand->ForeColor = System::Drawing::Color::White;
			this->lblBrand->Location = System::Drawing::Point(20, 20);
			this->lblBrand->Name = L"lblBrand";
			this->lblBrand->Size = System::Drawing::Size(127, 45);
			this->lblBrand->TabIndex = 7;
			this->lblBrand->Text = L"UARMS";
			// 
			// btnOverview
			// 
			this->btnOverview->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(57)),
				static_cast<System::Int32>(static_cast<System::Byte>(78)));
			this->btnOverview->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnOverview->FlatAppearance->BorderSize = 0;
			this->btnOverview->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnOverview->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnOverview->ForeColor = System::Drawing::Color::White;
			this->btnOverview->Location = System::Drawing::Point(12, 115);
			this->btnOverview->Name = L"btnOverview";
			this->btnOverview->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
			this->btnOverview->Size = System::Drawing::Size(196, 42);
			this->btnOverview->TabIndex = 0;
			this->btnOverview->Text = L"Overview";
			this->btnOverview->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnOverview->UseVisualStyleBackColor = false;
			// 
			// pnlHeader
			// 
			this->pnlHeader->BackColor = System::Drawing::Color::White;
			this->pnlHeader->Controls->Add(this->lblUserRole);
			this->pnlHeader->Controls->Add(this->lblUserName);
			this->pnlHeader->Controls->Add(this->lblPageSubtitle);
			this->pnlHeader->Controls->Add(this->lblPageTitle);
			this->pnlHeader->Dock = System::Windows::Forms::DockStyle::Top;
			this->pnlHeader->Location = System::Drawing::Point(220, 0);
			this->pnlHeader->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->pnlHeader->Name = L"pnlHeader";
			this->pnlHeader->Size = System::Drawing::Size(980, 75);
			this->pnlHeader->TabIndex = 2;
			// 
			// lblUserRole
			// 
			this->lblUserRole->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->lblUserRole->BackColor = System::Drawing::Color::Transparent;
			this->lblUserRole->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			this->lblUserRole->ForeColor = System::Drawing::Color::DimGray;
			this->lblUserRole->Location = System::Drawing::Point(739, 39);
			this->lblUserRole->Name = L"lblUserRole";
			this->lblUserRole->Size = System::Drawing::Size(200, 23);
			this->lblUserRole->TabIndex = 3;
			this->lblUserRole->Text = L"Admin account";
			this->lblUserRole->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			// 
			// lblUserName
			// 
			this->lblUserName->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->lblUserName->BackColor = System::Drawing::Color::Transparent;
			this->lblUserName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->lblUserName->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->lblUserName->Location = System::Drawing::Point(738, 9);
			this->lblUserName->Name = L"lblUserName";
			this->lblUserName->Size = System::Drawing::Size(200, 30);
			this->lblUserName->TabIndex = 2;
			this->lblUserName->Text = L"Administrator";
			this->lblUserName->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			// 
			// lblPageSubtitle
			// 
			this->lblPageSubtitle->AutoSize = true;
			this->lblPageSubtitle->BackColor = System::Drawing::Color::Transparent;
			this->lblPageSubtitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			this->lblPageSubtitle->ForeColor = System::Drawing::Color::DimGray;
			this->lblPageSubtitle->Location = System::Drawing::Point(26, 44);
			this->lblPageSubtitle->Name = L"lblPageSubtitle";
			this->lblPageSubtitle->Size = System::Drawing::Size(141, 15);
			this->lblPageSubtitle->TabIndex = 1;
			this->lblPageSubtitle->Text = L"University Administration";
			// 
			// lblPageTitle
			// 
			this->lblPageTitle->AutoSize = true;
			this->lblPageTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18));
			this->lblPageTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->lblPageTitle->Location = System::Drawing::Point(24, 5);
			this->lblPageTitle->Name = L"lblPageTitle";
			this->lblPageTitle->Size = System::Drawing::Size(113, 32);
			this->lblPageTitle->TabIndex = 0;
			this->lblPageTitle->Text = L"Overview";
			// 
			// pnlContent
			// 
			this->pnlContent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->pnlContent->Controls->Add(this->pnlDepartments);
			this->pnlContent->Controls->Add(this->pnlProgrammes);
			this->pnlContent->Controls->Add(this->pnlOverview);
			this->pnlContent->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pnlContent->Location = System::Drawing::Point(220, 75);
			this->pnlContent->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->pnlContent->Name = L"pnlContent";
			this->pnlContent->Size = System::Drawing::Size(980, 674);
			this->pnlContent->TabIndex = 3;
			// 
			// pnlDepartments
			// 
			this->pnlDepartments->AutoScroll = true;
			this->pnlDepartments->Controls->Add(this->dgvDepartments);
			this->pnlDepartments->Controls->Add(this->btnFindDepartment);
			this->pnlDepartments->Controls->Add(this->txtFindDepartment);
			this->pnlDepartments->Controls->Add(this->btnClearDepartment);
			this->pnlDepartments->Controls->Add(this->btnDeleteDepartment);
			this->pnlDepartments->Controls->Add(this->btnUpdateDepartment);
			this->pnlDepartments->Controls->Add(this->btnSaveDepartment);
			this->pnlDepartments->Controls->Add(this->txtDepartmentName);
			this->pnlDepartments->Controls->Add(this->lblDepartmentName);
			this->pnlDepartments->Controls->Add(this->lblDepartmentHeading);
			this->pnlDepartments->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pnlDepartments->Location = System::Drawing::Point(0, 0);
			this->pnlDepartments->Name = L"pnlDepartments";
			this->pnlDepartments->Size = System::Drawing::Size(980, 674);
			this->pnlDepartments->TabIndex = 26;
			// 
			// dgvDepartments
			// 
			this->dgvDepartments->AllowUserToAddRows = false;
			this->dgvDepartments->AllowUserToDeleteRows = false;
			this->dgvDepartments->AllowUserToResizeRows = false;
			this->dgvDepartments->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->dgvDepartments->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvDepartments->BackgroundColor = System::Drawing::Color::White;
			dataGridViewCellStyle1->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
				static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
			dataGridViewCellStyle1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			dataGridViewCellStyle1->ForeColor = System::Drawing::Color::White;
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::SystemColors::Highlight;
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle1->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->dgvDepartments->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle1;
			this->dgvDepartments->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvDepartments->EnableHeadersVisualStyles = false;
			this->dgvDepartments->Location = System::Drawing::Point(24, 280);
			this->dgvDepartments->MultiSelect = false;
			this->dgvDepartments->Name = L"dgvDepartments";
			this->dgvDepartments->ReadOnly = true;
			this->dgvDepartments->RowHeadersVisible = false;
			this->dgvDepartments->RowHeadersWidth = 51;
			this->dgvDepartments->RowTemplate->Height = 24;
			this->dgvDepartments->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvDepartments->Size = System::Drawing::Size(900, 349);
			this->dgvDepartments->TabIndex = 29;
			// 
			// btnFindDepartment
			// 
			this->btnFindDepartment->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
				static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnFindDepartment->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnFindDepartment->FlatAppearance->BorderSize = 0;
			this->btnFindDepartment->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnFindDepartment->ForeColor = System::Drawing::Color::White;
			this->btnFindDepartment->Location = System::Drawing::Point(340, 220);
			this->btnFindDepartment->Name = L"btnFindDepartment";
			this->btnFindDepartment->Size = System::Drawing::Size(105, 38);
			this->btnFindDepartment->TabIndex = 28;
			this->btnFindDepartment->Text = L"Find";
			this->btnFindDepartment->UseVisualStyleBackColor = false;
			// 
			// txtFindDepartment
			// 
			this->txtFindDepartment->Location = System::Drawing::Point(24, 225);
			this->txtFindDepartment->Name = L"txtFindDepartment";
			this->txtFindDepartment->Size = System::Drawing::Size(300, 25);
			this->txtFindDepartment->TabIndex = 27;
			// 
			// btnClearDepartment
			// 
			this->btnClearDepartment->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
				static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnClearDepartment->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnClearDepartment->FlatAppearance->BorderSize = 0;
			this->btnClearDepartment->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClearDepartment->ForeColor = System::Drawing::Color::White;
			this->btnClearDepartment->Location = System::Drawing::Point(372, 155);
			this->btnClearDepartment->Name = L"btnClearDepartment";
			this->btnClearDepartment->Size = System::Drawing::Size(105, 38);
			this->btnClearDepartment->TabIndex = 26;
			this->btnClearDepartment->Text = L"Clear";
			this->btnClearDepartment->UseVisualStyleBackColor = false;
			// 
			// btnDeleteDepartment
			// 
			this->btnDeleteDepartment->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
				static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnDeleteDepartment->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnDeleteDepartment->FlatAppearance->BorderSize = 0;
			this->btnDeleteDepartment->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDeleteDepartment->ForeColor = System::Drawing::Color::White;
			this->btnDeleteDepartment->Location = System::Drawing::Point(256, 155);
			this->btnDeleteDepartment->Name = L"btnDeleteDepartment";
			this->btnDeleteDepartment->Size = System::Drawing::Size(105, 38);
			this->btnDeleteDepartment->TabIndex = 25;
			this->btnDeleteDepartment->Text = L"Delete";
			this->btnDeleteDepartment->UseVisualStyleBackColor = false;
			// 
			// btnUpdateDepartment
			// 
			this->btnUpdateDepartment->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
				static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnUpdateDepartment->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnUpdateDepartment->FlatAppearance->BorderSize = 0;
			this->btnUpdateDepartment->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnUpdateDepartment->ForeColor = System::Drawing::Color::White;
			this->btnUpdateDepartment->Location = System::Drawing::Point(140, 155);
			this->btnUpdateDepartment->Name = L"btnUpdateDepartment";
			this->btnUpdateDepartment->Size = System::Drawing::Size(105, 38);
			this->btnUpdateDepartment->TabIndex = 24;
			this->btnUpdateDepartment->Text = L"Update";
			this->btnUpdateDepartment->UseVisualStyleBackColor = false;
			// 
			// btnSaveDepartment
			// 
			this->btnSaveDepartment->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
				static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnSaveDepartment->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnSaveDepartment->FlatAppearance->BorderSize = 0;
			this->btnSaveDepartment->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSaveDepartment->ForeColor = System::Drawing::Color::White;
			this->btnSaveDepartment->Location = System::Drawing::Point(24, 155);
			this->btnSaveDepartment->Name = L"btnSaveDepartment";
			this->btnSaveDepartment->Size = System::Drawing::Size(105, 38);
			this->btnSaveDepartment->TabIndex = 23;
			this->btnSaveDepartment->Text = L"Save";
			this->btnSaveDepartment->UseVisualStyleBackColor = false;
			// 
			// txtDepartmentName
			// 
			this->txtDepartmentName->Location = System::Drawing::Point(24, 105);
			this->txtDepartmentName->Name = L"txtDepartmentName";
			this->txtDepartmentName->Size = System::Drawing::Size(450, 25);
			this->txtDepartmentName->TabIndex = 2;
			// 
			// lblDepartmentName
			// 
			this->lblDepartmentName->AutoSize = true;
			this->lblDepartmentName->Location = System::Drawing::Point(24, 75);
			this->lblDepartmentName->Name = L"lblDepartmentName";
			this->lblDepartmentName->Size = System::Drawing::Size(121, 19);
			this->lblDepartmentName->TabIndex = 1;
			this->lblDepartmentName->Text = L"Department name";
			// 
			// lblDepartmentHeading
			// 
			this->lblDepartmentHeading->AutoSize = true;
			this->lblDepartmentHeading->Location = System::Drawing::Point(24, 15);
			this->lblDepartmentHeading->Name = L"lblDepartmentHeading";
			this->lblDepartmentHeading->Size = System::Drawing::Size(168, 19);
			this->lblDepartmentHeading->TabIndex = 0;
			this->lblDepartmentHeading->Text = L"Department management";
			// 
			// pnlProgrammes
			// 
			this->pnlProgrammes->AutoScroll = true;
			this->pnlProgrammes->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pnlProgrammes->Location = System::Drawing::Point(0, 0);
			this->pnlProgrammes->Name = L"pnlProgrammes";
			this->pnlProgrammes->Size = System::Drawing::Size(980, 674);
			this->pnlProgrammes->TabIndex = 0;
			// 
			// pnlOverview
			// 
			this->pnlOverview->AutoScroll = true;
			this->pnlOverview->Controls->Add(this->lblStudentRecords);
			this->pnlOverview->Controls->Add(this->dgvStudentRecords);
			this->pnlOverview->Controls->Add(this->btnAddCourse);
			this->pnlOverview->Controls->Add(this->btnAddDepartment);
			this->pnlOverview->Controls->Add(this->btnAddFaculty);
			this->pnlOverview->Controls->Add(this->btnAddStudent);
			this->pnlOverview->Controls->Add(this->lblQuickActions);
			this->pnlOverview->Controls->Add(this->pnlCourseCount);
			this->pnlOverview->Controls->Add(this->pnlDepartmentCount);
			this->pnlOverview->Controls->Add(this->pnlFacultyCount);
			this->pnlOverview->Controls->Add(this->pnlStudentCount);
			this->pnlOverview->Controls->Add(this->lblOverviewSubtitle);
			this->pnlOverview->Controls->Add(this->lblOverviewTitle);
			this->pnlOverview->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pnlOverview->Location = System::Drawing::Point(0, 0);
			this->pnlOverview->Name = L"pnlOverview";
			this->pnlOverview->Size = System::Drawing::Size(980, 674);
			this->pnlOverview->TabIndex = 0;
			// 
			// lblStudentRecords
			// 
			this->lblStudentRecords->AutoSize = true;
			this->lblStudentRecords->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14));
			this->lblStudentRecords->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)),
				static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->lblStudentRecords->Location = System::Drawing::Point(24, 340);
			this->lblStudentRecords->Name = L"lblStudentRecords";
			this->lblStudentRecords->Size = System::Drawing::Size(144, 25);
			this->lblStudentRecords->TabIndex = 2;
			this->lblStudentRecords->Text = L"Student records";
			// 
			// dgvStudentRecords
			// 
			this->dgvStudentRecords->AllowUserToAddRows = false;
			this->dgvStudentRecords->AllowUserToDeleteRows = false;
			this->dgvStudentRecords->AllowUserToResizeRows = false;
			this->dgvStudentRecords->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->dgvStudentRecords->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvStudentRecords->BackgroundColor = System::Drawing::Color::White;
			dataGridViewCellStyle2->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
				static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
			dataGridViewCellStyle2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			dataGridViewCellStyle2->ForeColor = System::Drawing::Color::White;
			dataGridViewCellStyle2->SelectionBackColor = System::Drawing::SystemColors::Highlight;
			dataGridViewCellStyle2->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle2->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->dgvStudentRecords->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle2;
			this->dgvStudentRecords->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvStudentRecords->EnableHeadersVisualStyles = false;
			this->dgvStudentRecords->Location = System::Drawing::Point(24, 380);
			this->dgvStudentRecords->MultiSelect = false;
			this->dgvStudentRecords->Name = L"dgvStudentRecords";
			this->dgvStudentRecords->ReadOnly = true;
			this->dgvStudentRecords->RowHeadersVisible = false;
			this->dgvStudentRecords->RowHeadersWidth = 51;
			this->dgvStudentRecords->RowTemplate->Height = 24;
			this->dgvStudentRecords->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvStudentRecords->Size = System::Drawing::Size(900, 249);
			this->dgvStudentRecords->TabIndex = 25;
			// 
			// btnAddCourse
			// 
			this->btnAddCourse->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnAddCourse->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnAddCourse->FlatAppearance->BorderSize = 0;
			this->btnAddCourse->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAddCourse->ForeColor = System::Drawing::Color::White;
			this->btnAddCourse->Location = System::Drawing::Point(583, 275);
			this->btnAddCourse->Name = L"btnAddCourse";
			this->btnAddCourse->Size = System::Drawing::Size(170, 42);
			this->btnAddCourse->TabIndex = 24;
			this->btnAddCourse->Text = L"Add course";
			this->btnAddCourse->UseVisualStyleBackColor = false;
			// 
			// btnAddDepartment
			// 
			this->btnAddDepartment->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
				static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnAddDepartment->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnAddDepartment->FlatAppearance->BorderSize = 0;
			this->btnAddDepartment->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAddDepartment->ForeColor = System::Drawing::Color::White;
			this->btnAddDepartment->Location = System::Drawing::Point(397, 275);
			this->btnAddDepartment->Name = L"btnAddDepartment";
			this->btnAddDepartment->Size = System::Drawing::Size(170, 42);
			this->btnAddDepartment->TabIndex = 23;
			this->btnAddDepartment->Text = L"Add department";
			this->btnAddDepartment->UseVisualStyleBackColor = false;
			// 
			// btnAddFaculty
			// 
			this->btnAddFaculty->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnAddFaculty->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnAddFaculty->FlatAppearance->BorderSize = 0;
			this->btnAddFaculty->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAddFaculty->ForeColor = System::Drawing::Color::White;
			this->btnAddFaculty->Location = System::Drawing::Point(211, 275);
			this->btnAddFaculty->Name = L"btnAddFaculty";
			this->btnAddFaculty->Size = System::Drawing::Size(170, 42);
			this->btnAddFaculty->TabIndex = 22;
			this->btnAddFaculty->Text = L"Add faculty";
			this->btnAddFaculty->UseVisualStyleBackColor = false;
			// 
			// btnAddStudent
			// 
			this->btnAddStudent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnAddStudent->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnAddStudent->FlatAppearance->BorderSize = 0;
			this->btnAddStudent->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAddStudent->ForeColor = System::Drawing::Color::White;
			this->btnAddStudent->Location = System::Drawing::Point(24, 275);
			this->btnAddStudent->Name = L"btnAddStudent";
			this->btnAddStudent->Size = System::Drawing::Size(170, 42);
			this->btnAddStudent->TabIndex = 21;
			this->btnAddStudent->Text = L"Add student";
			this->btnAddStudent->UseVisualStyleBackColor = false;
			// 
			// lblQuickActions
			// 
			this->lblQuickActions->AutoSize = true;
			this->lblQuickActions->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14));
			this->lblQuickActions->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->lblQuickActions->Location = System::Drawing::Point(24, 235);
			this->lblQuickActions->Name = L"lblQuickActions";
			this->lblQuickActions->Size = System::Drawing::Size(127, 25);
			this->lblQuickActions->TabIndex = 2;
			this->lblQuickActions->Text = L"Quick Actions";
			// 
			// pnlCourseCount
			// 
			this->pnlCourseCount->BackColor = System::Drawing::Color::White;
			this->pnlCourseCount->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pnlCourseCount->Controls->Add(this->lblCourseCount);
			this->pnlCourseCount->Controls->Add(this->label8);
			this->pnlCourseCount->Location = System::Drawing::Point(583, 100);
			this->pnlCourseCount->Name = L"pnlCourseCount";
			this->pnlCourseCount->Size = System::Drawing::Size(170, 115);
			this->pnlCourseCount->TabIndex = 20;
			// 
			// lblCourseCount
			// 
			this->lblCourseCount->AutoSize = true;
			this->lblCourseCount->Font = (gcnew System::Drawing::Font(L"Segoe UI", 28));
			this->lblCourseCount->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->lblCourseCount->Location = System::Drawing::Point(12, 43);
			this->lblCourseCount->Name = L"lblCourseCount";
			this->lblCourseCount->Size = System::Drawing::Size(42, 51);
			this->lblCourseCount->TabIndex = 1;
			this->lblCourseCount->Text = L"0";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->label8->Location = System::Drawing::Point(12, 12);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(58, 19);
			this->label8->TabIndex = 0;
			this->label8->Text = L"Courses";
			// 
			// pnlDepartmentCount
			// 
			this->pnlDepartmentCount->BackColor = System::Drawing::Color::White;
			this->pnlDepartmentCount->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pnlDepartmentCount->Controls->Add(this->lblDepartmentCount);
			this->pnlDepartmentCount->Controls->Add(this->label4);
			this->pnlDepartmentCount->Location = System::Drawing::Point(397, 100);
			this->pnlDepartmentCount->Name = L"pnlDepartmentCount";
			this->pnlDepartmentCount->Size = System::Drawing::Size(170, 115);
			this->pnlDepartmentCount->TabIndex = 19;
			// 
			// lblDepartmentCount
			// 
			this->lblDepartmentCount->AutoSize = true;
			this->lblDepartmentCount->Font = (gcnew System::Drawing::Font(L"Segoe UI", 28));
			this->lblDepartmentCount->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
				static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->lblDepartmentCount->Location = System::Drawing::Point(12, 43);
			this->lblDepartmentCount->Name = L"lblDepartmentCount";
			this->lblDepartmentCount->Size = System::Drawing::Size(42, 51);
			this->lblDepartmentCount->TabIndex = 1;
			this->lblDepartmentCount->Text = L"0";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->label4->Location = System::Drawing::Point(12, 12);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(89, 19);
			this->label4->TabIndex = 0;
			this->label4->Text = L"Departments";
			// 
			// pnlFacultyCount
			// 
			this->pnlFacultyCount->BackColor = System::Drawing::Color::White;
			this->pnlFacultyCount->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pnlFacultyCount->Controls->Add(this->lblFacultyCount);
			this->pnlFacultyCount->Controls->Add(this->label2);
			this->pnlFacultyCount->Location = System::Drawing::Point(211, 100);
			this->pnlFacultyCount->Name = L"pnlFacultyCount";
			this->pnlFacultyCount->Size = System::Drawing::Size(170, 115);
			this->pnlFacultyCount->TabIndex = 18;
			// 
			// lblFacultyCount
			// 
			this->lblFacultyCount->AutoSize = true;
			this->lblFacultyCount->Font = (gcnew System::Drawing::Font(L"Segoe UI", 28));
			this->lblFacultyCount->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->lblFacultyCount->Location = System::Drawing::Point(12, 43);
			this->lblFacultyCount->Name = L"lblFacultyCount";
			this->lblFacultyCount->Size = System::Drawing::Size(42, 51);
			this->lblFacultyCount->TabIndex = 1;
			this->lblFacultyCount->Text = L"0";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->label2->Location = System::Drawing::Point(12, 12);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(82, 19);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Total faculty";
			// 
			// pnlStudentCount
			// 
			this->pnlStudentCount->BackColor = System::Drawing::Color::White;
			this->pnlStudentCount->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pnlStudentCount->Controls->Add(this->lblStudentCount);
			this->pnlStudentCount->Controls->Add(this->lblStudentsTitle);
			this->pnlStudentCount->Location = System::Drawing::Point(24, 100);
			this->pnlStudentCount->Name = L"pnlStudentCount";
			this->pnlStudentCount->Size = System::Drawing::Size(170, 115);
			this->pnlStudentCount->TabIndex = 17;
			// 
			// lblStudentCount
			// 
			this->lblStudentCount->AutoSize = true;
			this->lblStudentCount->Font = (gcnew System::Drawing::Font(L"Segoe UI", 28));
			this->lblStudentCount->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->lblStudentCount->Location = System::Drawing::Point(12, 43);
			this->lblStudentCount->Name = L"lblStudentCount";
			this->lblStudentCount->Size = System::Drawing::Size(42, 51);
			this->lblStudentCount->TabIndex = 1;
			this->lblStudentCount->Text = L"0";
			// 
			// lblStudentsTitle
			// 
			this->lblStudentsTitle->AutoSize = true;
			this->lblStudentsTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->lblStudentsTitle->Location = System::Drawing::Point(12, 12);
			this->lblStudentsTitle->Name = L"lblStudentsTitle";
			this->lblStudentsTitle->Size = System::Drawing::Size(95, 19);
			this->lblStudentsTitle->TabIndex = 0;
			this->lblStudentsTitle->Text = L"Total students";
			// 
			// lblOverviewSubtitle
			// 
			this->lblOverviewSubtitle->AutoSize = true;
			this->lblOverviewSubtitle->ForeColor = System::Drawing::Color::DimGray;
			this->lblOverviewSubtitle->Location = System::Drawing::Point(26, 58);
			this->lblOverviewSubtitle->Name = L"lblOverviewSubtitle";
			this->lblOverviewSubtitle->Size = System::Drawing::Size(228, 19);
			this->lblOverviewSubtitle->TabIndex = 16;
			this->lblOverviewSubtitle->Text = L"Academic records and management";
			// 
			// lblOverviewTitle
			// 
			this->lblOverviewTitle->AutoSize = true;
			this->lblOverviewTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18));
			this->lblOverviewTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->lblOverviewTitle->Location = System::Drawing::Point(24, 15);
			this->lblOverviewTitle->Name = L"lblOverviewTitle";
			this->lblOverviewTitle->Size = System::Drawing::Size(221, 32);
			this->lblOverviewTitle->TabIndex = 15;
			this->lblOverviewTitle->Text = L"University overview";
			// 
			// btnReports
			// 
			this->btnReports->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnReports->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnReports->FlatAppearance->BorderSize = 0;
			this->btnReports->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnReports->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnReports->ForeColor = System::Drawing::Color::White;
			this->btnReports->Location = System::Drawing::Point(12, 451);
			this->btnReports->Name = L"btnReports";
			this->btnReports->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
			this->btnReports->Size = System::Drawing::Size(196, 42);
			this->btnReports->TabIndex = 16;
			this->btnReports->Text = L"Reports";
			this->btnReports->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnReports->UseVisualStyleBackColor = false;
			this->btnReports->Click += gcnew System::EventHandler(this, &frmAdmin::btnReports_Click);
			// 
			// frmAdmin
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(7, 17);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->ClientSize = System::Drawing::Size(1200, 749);
			this->Controls->Add(this->pnlContent);
			this->Controls->Add(this->pnlHeader);
			this->Controls->Add(this->pnlSidebar);
			this->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->MinimumSize = System::Drawing::Size(1000, 650);
			this->Name = L"frmAdmin";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Administration";
			this->pnlSidebar->ResumeLayout(false);
			this->pnlSidebar->PerformLayout();
			this->pnlHeader->ResumeLayout(false);
			this->pnlHeader->PerformLayout();
			this->pnlContent->ResumeLayout(false);
			this->pnlDepartments->ResumeLayout(false);
			this->pnlDepartments->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvDepartments))->EndInit();
			this->pnlOverview->ResumeLayout(false);
			this->pnlOverview->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudentRecords))->EndInit();
			this->pnlCourseCount->ResumeLayout(false);
			this->pnlCourseCount->PerformLayout();
			this->pnlDepartmentCount->ResumeLayout(false);
			this->pnlDepartmentCount->PerformLayout();
			this->pnlFacultyCount->ResumeLayout(false);
			this->pnlFacultyCount->PerformLayout();
			this->pnlStudentCount->ResumeLayout(false);
			this->pnlStudentCount->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
		private:
			Form^ activeForm;
			int selectedDepartmentID = 0;
			Panel^ pnlPeople;

			DataGridView^ dgvManagement;
			ComboBox^ cmbManagementGroup;
			ComboBox^ cmbStudentStatus;

			TextBox^ txtManagementSearch;

			System::Collections::Generic::Dictionary<String^, TextBox^>^ fields;

			int selectedRecordID = 0;
			int managementMode = 0;

			// 0 = Programmes
			// 1 = Students
			// 2 = Faculty
			void OpenForm(Form^ childForm)
			{
				if (activeForm != nullptr)
					activeForm->Close();

				pnlOverview->Hide();
				pnlDepartments->Hide();
				pnlProgrammes->Hide();
				pnlPeople->Hide();

				activeForm = childForm;
				childForm->TopLevel = false;
				childForm->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
				childForm->Dock = DockStyle::Fill;

				pnlContent->Controls->Add(childForm);
				childForm->BringToFront();
				childForm->Show();
			}

			void SetActiveButton(Button^ selected)
			{
				btnOverview->BackColor = Color::FromArgb(101, 29, 50);
				btnDepartments->BackColor = Color::FromArgb(101, 29, 50);
				btnProgrammes->BackColor = Color::FromArgb(101, 29, 50);
				btnStudents->BackColor = Color::FromArgb(101, 29, 50);
				btnFaculty->BackColor = Color::FromArgb(101, 29, 50);
				btnCourses->BackColor = Color::FromArgb(101, 29, 50);
				btnAdminStaff->BackColor = Color::FromArgb(101, 29, 50);
				btnFees->BackColor = Color::FromArgb(101, 29, 50);

				selected->BackColor = Color::FromArgb(133, 57, 78);
			}

			System::Void btnCourses_Click(Object^ sender, EventArgs^ e)
			{
				SetActiveButton(btnCourses);
				lblPageTitle->Text = "Courses";

				OpenForm(gcnew frmCourses());
			}

			System::Void btnOverview_Click(Object^ sender, EventArgs^ e)
			{
				ShowPanel(pnlOverview, btnOverview);
				LoadOverview();
			}

			String^ GetCount(String^ query)
			{
				MySqlConnection^ conn = DBConnection::GetConnection();

				try
				{
					conn->Open();

					MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
					return Convert::ToString(cmd->ExecuteScalar());
				}
				finally
				{
					conn->Close();
				}
			}

			void LoadStudents()
			{
				MySqlConnection^ conn = DBConnection::GetConnection();

				String^ query =
					"SELECT s.StudentID, p.FirstName, p.LastName, "
					"pr.Name AS Programme, s.YearGroup, s.Status "
					"FROM Students s "
					"INNER JOIN Persons p ON s.ID = p.ID "
					"INNER JOIN Programmes pr "
					"ON s.ProgrammeID = pr.ProgrammeID "
					"ORDER BY s.StudentID";

				try
				{
					MySqlDataAdapter^ adapter =
						gcnew MySqlDataAdapter(query, conn);

					DataTable^ dt = gcnew DataTable();

					adapter->Fill(dt);

					dgvStudentRecords->DataSource = dt;
				}
				finally
				{
					conn->Close();
				}
			}
			void LoadOverview()
			{
				try
				{
					lblStudentCount->Text =
						GetCount("SELECT COUNT(*) FROM Students");

					lblFacultyCount->Text =
						GetCount("SELECT COUNT(*) FROM Faculty");

					lblDepartmentCount->Text =
						GetCount("SELECT COUNT(*) FROM Departments");

					lblCourseCount->Text =
						GetCount("SELECT COUNT(*) FROM Courses");
					LoadStudents();
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(ex->ToString());
				}
			}
			void ShowPanel(Panel^ page, Button^ button)
			{
				if (activeForm != nullptr)
				{
					activeForm->Close();
					activeForm = nullptr;
				}

				pnlOverview->Hide();
				pnlDepartments->Hide();
				pnlProgrammes->Hide();
				pnlPeople->Hide();

				page->Show();
				page->BringToFront();

				SetActiveButton(button);
				lblPageTitle->Text = button->Text;
			}
			System::Void btnDepartments_Click(Object^ sender, EventArgs^ e)
			{
				ShowPanel(pnlDepartments, btnDepartments);
				LoadDepartments();
			}

			System::Void btnProgrammes_Click(Object^ sender, EventArgs^ e)
			{
				OpenManagementPage(0);
			}
			void LoadDepartments()
			{
				MySqlConnection^ conn = DBConnection::GetConnection();

				try
				{
					String^ query =
						"SELECT DepartmentID, Name FROM Departments "
						"ORDER BY DepartmentID";

					MySqlDataAdapter^ adapter =
						gcnew MySqlDataAdapter(query, conn);

					DataTable^ dt = gcnew DataTable();

					adapter->Fill(dt);

					dgvDepartments->DataSource = dt;
					selectedDepartmentID = 0;
					dgvDepartments->ClearSelection();
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(ex->Message);
				}
				finally
				{
					conn->Close();
				}
			}
			System::Void dgvDepartments_CellClick(
				Object^ sender, DataGridViewCellEventArgs^ e)
			{
				if (e->RowIndex < 0)
					return;

				DataGridViewRow^ row = dgvDepartments->Rows[e->RowIndex];

				selectedDepartmentID =
					Convert::ToInt32(row->Cells["DepartmentID"]->Value);

				txtDepartmentName->Text =
					Convert::ToString(row->Cells["Name"]->Value);
			}
			void ClearDepartmentFields()
			{
				selectedDepartmentID = 0;

				txtDepartmentName->Clear();
				txtFindDepartment->Clear();

				dgvDepartments->ClearSelection();
				txtDepartmentName->Focus();
			}

			System::Void btnClearDepartment_Click(Object^ sender, EventArgs^ e)
			{
				ClearDepartmentFields();
				LoadDepartments();
			}
			System::Void btnSaveDepartment_Click(Object^ sender, EventArgs^ e)
			{
				String^ name = txtDepartmentName->Text->Trim();

				if (String::IsNullOrWhiteSpace(name))
				{
					MessageBox::Show("Enter a department name.");
					return;
				}

				MySqlConnection^ conn = DBConnection::GetConnection();

				try
				{
					conn->Open();

					MySqlCommand^ cmd = gcnew MySqlCommand(
						"INSERT INTO Departments (Name) VALUES (@name)",
						conn);

					cmd->Parameters->AddWithValue("@name", name);

					cmd->ExecuteNonQuery();

					MessageBox::Show("Department added successfully.");

					ClearDepartmentFields();
					LoadDepartments();
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(ex->Message);
				}
				finally
				{
					conn->Close();
				}
			}
			System::Void btnUpdateDepartment_Click(Object^ sender, EventArgs^ e)
			{
				if (selectedDepartmentID == 0)
				{
					MessageBox::Show("Select a department first.");
					return;
				}

				String^ name = txtDepartmentName->Text->Trim();

				if (String::IsNullOrWhiteSpace(name))
				{
					MessageBox::Show("Enter a department name.");
					return;
				}

				MySqlConnection^ conn = DBConnection::GetConnection();

				try
				{
					conn->Open();

					MySqlCommand^ cmd = gcnew MySqlCommand(
						"UPDATE Departments SET Name = @name "
						"WHERE DepartmentID = @id", conn);

					cmd->Parameters->AddWithValue("@name", name);
					cmd->Parameters->AddWithValue("@id", selectedDepartmentID);

					cmd->ExecuteNonQuery();

					MessageBox::Show("Department updated successfully.");

					ClearDepartmentFields();
					LoadDepartments();
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(ex->Message);
				}
				finally
				{
					conn->Close();
				}
			}
			System::Void btnDeleteDepartment_Click(Object^ sender, EventArgs^ e)
			{
				if (selectedDepartmentID == 0)
				{
					MessageBox::Show("Select a department first.");
					return;
				}

				if (MessageBox::Show(
					"Are you sure you want to delete this department?",
					"Confirm deletion",
					MessageBoxButtons::YesNo,
					MessageBoxIcon::Warning) != System::Windows::Forms::DialogResult::Yes)
				{
					return;
				}

				MySqlConnection^ conn = DBConnection::GetConnection();

				try
				{
					conn->Open();

					MySqlCommand^ cmd = gcnew MySqlCommand(
						"DELETE FROM Departments WHERE DepartmentID = @id",
						conn);

					cmd->Parameters->AddWithValue("@id", selectedDepartmentID);

					int affected = cmd->ExecuteNonQuery();

					if (affected > 0)
						MessageBox::Show("Department deleted successfully.");
					else
						MessageBox::Show("Department no longer exists.");

					ClearDepartmentFields();
					LoadDepartments();
				}
				catch (MySqlException^ ex)
				{
					if (ex->Number == 1451)
					{
						MessageBox::Show(
							"This department cannot be deleted because "
							"other records depend on it.");
					}
					else
					{
						MessageBox::Show(ex->Message);
					}
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(ex->Message);
				}
				finally
				{
					conn->Close();
				}
			}
			System::Void btnFindDepartment_Click(Object^ sender, EventArgs^ e)
			{
				MySqlConnection^ conn = DBConnection::GetConnection();

				try
				{
					String^ query =
						"SELECT DepartmentID, Name FROM Departments "
						"WHERE Name LIKE @search "
						"ORDER BY DepartmentID";

					MySqlDataAdapter^ adapter =
						gcnew MySqlDataAdapter(query, conn);

					adapter->SelectCommand->Parameters->AddWithValue(
						"@search", "%" + txtFindDepartment->Text->Trim() + "%");

					DataTable^ dt = gcnew DataTable();

					adapter->Fill(dt);

					selectedDepartmentID = 0;
					txtDepartmentName->Clear();

					dgvDepartments->DataSource = dt;
					dgvDepartments->ClearSelection();
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(ex->Message);
				}
				finally
				{
					conn->Close();
				}
			}
			void AddLabel(Panel^ panel, String^ text, int x, int y)
			{
				Label^ label = gcnew Label();

				label->Text = text;
				label->AutoSize = true;
				label->Location = Point(x, y);
				label->ForeColor = Color::FromArgb(37, 40, 50);

				panel->Controls->Add(label);
			}

			TextBox^ AddTextBox(Panel^ panel, int x, int y, int width)
			{
				TextBox^ box = gcnew TextBox();

				box->Location = Point(x, y);
				box->Size = Drawing::Size(width, 30);

				panel->Controls->Add(box);

				return box;
			}

			Button^ AddButton(Panel^ panel, String^ text,
				int x, int y, EventHandler^ handler)
			{
				Button^ button = gcnew Button();

				button->Text = text;
				button->Location = Point(x, y);
				button->Size = Drawing::Size(105, 38);
				button->BackColor = Color::FromArgb(101, 29, 50);
				button->ForeColor = Color::White;
				button->FlatStyle = FlatStyle::Flat;
				button->FlatAppearance->BorderSize = 0;
				button->UseVisualStyleBackColor = false;
				button->Cursor = Cursors::Hand;

				button->Click += handler;

				panel->Controls->Add(button);

				return button;
			}

			DataGridView^ AddGrid(Panel^ panel, int x, int y, int height)
			{
				DataGridView^ grid = gcnew DataGridView();

				grid->Location = Point(x, y);
				grid->Size = Drawing::Size(900, height);
				grid->BackgroundColor = Color::White;
				grid->ReadOnly = true;
				grid->MultiSelect = false;
				grid->RowHeadersVisible = false;
				grid->AllowUserToAddRows = false;
				grid->AllowUserToDeleteRows = false;

				grid->SelectionMode =
					DataGridViewSelectionMode::FullRowSelect;

				grid->AutoSizeColumnsMode =
					DataGridViewAutoSizeColumnsMode::Fill;

				grid->EnableHeadersVisualStyles = false;

				grid->ColumnHeadersDefaultCellStyle->BackColor =
					Color::FromArgb(101, 29, 50);

				grid->ColumnHeadersDefaultCellStyle->ForeColor =
					Color::White;

				grid->Anchor = AnchorStyles::Top |
					AnchorStyles::Bottom |
					AnchorStyles::Left |
					AnchorStyles::Right;

				panel->Controls->Add(grid);

				return grid;
			}

			void AddField(Panel^ panel, String^ name,
				String^ label, int x, int y, int width)
			{
				AddLabel(panel, label, x, y);

				fields[name] = AddTextBox(panel, x, y + 27, width);
			}

			String^ FieldValue(String^ name)
			{
				return fields[name]->Text->Trim();
			}
			DataTable^ ReadRecords(MySqlCommand^ cmd)
			{
				MySqlConnection^ conn = DBConnection::GetConnection();

				try
				{
					cmd->Connection = conn;

					MySqlDataAdapter^ adapter =
						gcnew MySqlDataAdapter(cmd);

					DataTable^ dt = gcnew DataTable();

					adapter->Fill(dt);

					return dt;
				}
				finally
				{
					conn->Close();
				}
			}

			int ExecuteCommand(MySqlCommand^ cmd)
			{
				MySqlConnection^ conn = DBConnection::GetConnection();

				try
				{
					cmd->Connection = conn;
					conn->Open();

					return cmd->ExecuteNonQuery();
				}
				finally
				{
					conn->Close();
				}
			}
			void BuildManagementPage(Panel^ panel, int mode)
			{
				while (panel->Controls->Count > 0)
				{
					Control^ control = panel->Controls[0];

					panel->Controls->Remove(control);
					delete control;
				}

				managementMode = mode;
				selectedRecordID = 0;

				fields = gcnew System::Collections::Generic::
					Dictionary<String^, TextBox^>();

				panel->BackColor = Color::FromArgb(248, 247, 244);
				panel->AutoScroll = true;

				cmbStudentStatus = nullptr;
				cmbManagementGroup = nullptr;

				if (mode == 0)
				{
					AddField(panel, "Name", "Programme name", 24, 20, 420);
					AddField(panel, "Code", "Programme code", 470, 20, 250);

					AddField(panel, "Type", "Programme type", 24, 95, 180);
					AddField(panel, "Credits", "Required credits", 670, 95, 180);

					AddLabel(panel, "Department", 230, 95);

					cmbManagementGroup = gcnew ComboBox();

					cmbManagementGroup->Location = Point(230, 122);
					cmbManagementGroup->Size = Drawing::Size(400, 30);
				}
				else if (mode == 4)
				{
					AddLabel(panel, "Student", 24, 15);
					cmbManagementGroup = gcnew ComboBox();
					cmbManagementGroup->Location = Point(24, 42);
					cmbManagementGroup->Size = Drawing::Size(420, 30);
					AddField(panel, "AcademicYear", "Academic year (YYYY/YYYY)", 470, 15, 200);
					AddField(panel, "Semester", "Semester", 696, 15, 160);
					AddField(panel, "Description", "Description", 24, 85, 420);
					AddField(panel, "Amount", "Amount", 470, 85, 180);
					AddField(panel, "AmountPaid", "Amount paid", 676, 85, 180);
					AddField(panel, "Currency", "Currency", 24, 155, 160);
					AddField(panel, "DueDate", "Due date (YYYY-MM-DD)", 210, 155, 234);
				}
				else
				{
					AddField(panel, "FirstName", "First name", 24, 15, 260);
					AddField(panel, "LastName", "Last name", 310, 15, 260);

					AddField(panel, "Number",
						mode == 1 ? "Student ID" : "Staff ID",
						596, 15, 260);

					AddField(panel, "Email", "Email", 24, 85, 260);
					AddField(panel, "Contact", "Contact", 310, 85, 260);

					AddField(panel, "DOB", "DOB (YYYY-MM-DD)", 596, 85, 260);

					if (mode != 3)
					{
						AddLabel(panel,
							mode == 1 ? "Programme" : "Department",
							24, 155);

						cmbManagementGroup = gcnew ComboBox();

						cmbManagementGroup->Location = Point(24, 182);
						cmbManagementGroup->Size = Drawing::Size(260, 30);

					}

					if (mode == 1)
					{
						AddField(panel, "YearGroup", "Year group",
							310, 155, 260);

						AddField(panel, "EnrollmentDate",
							"Enrollment date (YYYY-MM-DD)", 24, 225, 260);

						fields["EnrollmentDate"]->Text =
							DateTime::Today.ToString("yyyy-MM-dd");

						AddLabel(panel, "Status", 596, 155);

						cmbStudentStatus = gcnew ComboBox();

						cmbStudentStatus->Location = Point(596, 182);
						cmbStudentStatus->Size = Drawing::Size(260, 30);

						cmbStudentStatus->DropDownStyle =
							ComboBoxStyle::DropDownList;

						cmbStudentStatus->Items->AddRange(
							gcnew array<Object^>{
							"Active", "Deferred",
								"Withdrawn", "Graduated"
						});

						cmbStudentStatus->SelectedIndex = 0;

						panel->Controls->Add(cmbStudentStatus);
					}
					else if (mode == 3)
					{
						AddField(panel, "AdminRole", "Administrative role", 24, 155, 420);
					}
					else
					{
						AddField(panel, "Rank", "Rank", 310, 155, 260);
					}
				}

				if (cmbManagementGroup != nullptr)
				{
					cmbManagementGroup->DropDownStyle = ComboBoxStyle::DropDownList;
					panel->Controls->Add(cmbManagementGroup);
				}

				int buttonY = mode == 0 ? 190 : (mode == 1 ? 305 : 235);

				AddButton(panel, "Save", 24, buttonY,
					gcnew EventHandler(this, &frmAdmin::ManagementSave));

				AddButton(panel, "Update", 140, buttonY,
					gcnew EventHandler(this, &frmAdmin::ManagementUpdate));

				AddButton(panel, "Delete", 256, buttonY,
					gcnew EventHandler(this, &frmAdmin::ManagementDelete));

				AddButton(panel, "Clear", 372, buttonY,
					gcnew EventHandler(this, &frmAdmin::ManagementClear));

				txtManagementSearch =
					AddTextBox(panel, 24, buttonY + 60, 300);

				AddButton(panel, "Find", 340, buttonY + 55,
					gcnew EventHandler(this, &frmAdmin::ManagementFind));

				int gridY = buttonY + 110;

				dgvManagement = AddGrid(
					panel, 24, gridY, 630 - gridY);

				dgvManagement->CellClick +=
					gcnew DataGridViewCellEventHandler(
						this, &frmAdmin::ManagementCellClick);
			}
			void LoadManagementGroups()
			{
				if (managementMode == 3)
					return;

				String^ query;

				if (managementMode == 4)
					query = "SELECT s.ID AS GroupID, CONCAT(s.StudentID, ' - ', p.FirstName, ' ', p.LastName) AS Name "
						"FROM Students s JOIN Persons p ON s.ID = p.ID ORDER BY p.LastName, p.FirstName";
				else if (managementMode == 1)
					query = "SELECT ProgrammeID AS GroupID, Name FROM Programmes";
				else
					query = "SELECT DepartmentID AS GroupID, Name FROM Departments";

				cmbManagementGroup->DataSource =
					ReadRecords(gcnew MySqlCommand(query));

				cmbManagementGroup->DisplayMember = "Name";
				cmbManagementGroup->ValueMember = "GroupID";
				cmbManagementGroup->SelectedIndex = -1;
			}

			void LoadManagementRecords(String^ search)
			{
				String^ query;

				if (managementMode == 0)
				{
					query =
						"SELECT p.ProgrammeID AS ID, p.Name, "
						"p.ProgrammeCode AS Code, p.ProgrammeType AS Type, "
						"p.RequiredCredits AS Credits, "
						"p.DepartmentID AS GroupID, d.Name AS Department "
						"FROM Programmes p "
						"JOIN Departments d ON p.DepartmentID = d.DepartmentID "
						"WHERE p.Name LIKE @search OR p.ProgrammeCode LIKE @search";
				}
				else if (managementMode == 1)
				{
					query =
						"SELECT p.ID, s.StudentID AS Number, "
						"p.FirstName, p.LastName, p.Email, p.Contact, "
						"DATE_FORMAT(p.DOB, '%Y-%m-%d') AS DOB, "
						"s.ProgrammeID AS GroupID, pr.Name AS Programme, "
						"s.YearGroup, s.Status, "
						"DATE_FORMAT(s.EnrollmentDate, '%Y-%m-%d') AS EnrollmentDate "
						"FROM Persons p "
						"JOIN Students s ON p.ID = s.ID "
						"JOIN Programmes pr ON s.ProgrammeID = pr.ProgrammeID "
						"WHERE p.FirstName LIKE @search "
						"OR p.LastName LIKE @search OR s.StudentID LIKE @search";
				}
				else if (managementMode == 3)
				{
					query =
						"SELECT p.ID, a.StaffID AS Number, p.FirstName, p.LastName, p.Email, p.Contact, "
						"DATE_FORMAT(p.DOB, '%Y-%m-%d') AS DOB, a.Role AS AdminRole "
						"FROM Persons p JOIN Admins a ON p.ID = a.ID "
						"WHERE p.FirstName LIKE @search OR p.LastName LIKE @search OR a.StaffID LIKE @search";
				}
				else if (managementMode == 4)
				{
					query =
						"SELECT f.FeeID AS ID, f.StudentID AS GroupID, s.StudentID, "
						"CONCAT(p.FirstName, ' ', p.LastName) AS StudentName, "
						"f.AcademicYear, f.Semester, f.Description, f.Amount, f.AmountPaid, f.Currency, "
						"DATE_FORMAT(f.DueDate, '%Y-%m-%d') AS DueDate, f.Balance, f.Status "
						"FROM vw_fee_balances f JOIN Students s ON f.StudentID = s.ID "
						"JOIN Persons p ON p.ID = s.ID "
						"WHERE s.StudentID LIKE @search OR p.FirstName LIKE @search "
						"OR p.LastName LIKE @search OR f.Description LIKE @search";
				}
				else
				{
					query =
						"SELECT p.ID, f.StaffID AS Number, "
						"p.FirstName, p.LastName, p.Email, p.Contact, "
						"DATE_FORMAT(p.DOB, '%Y-%m-%d') AS DOB, "
						"f.DepartmentID AS GroupID, d.Name AS Department, f.Rank "
						"FROM Persons p "
						"JOIN Faculty f ON p.ID = f.ID "
						"JOIN Departments d ON f.DepartmentID = d.DepartmentID "
						"WHERE p.FirstName LIKE @search "
						"OR p.LastName LIKE @search OR f.StaffID LIKE @search";
				}

				MySqlCommand^ cmd = gcnew MySqlCommand(query);

				cmd->Parameters->AddWithValue(
					"@search", "%" + search + "%");

				selectedRecordID = 0;

				dgvManagement->DataSource = ReadRecords(cmd);

				dgvManagement->Columns["ID"]->Visible = false;
				if (dgvManagement->Columns->Contains("GroupID"))
					dgvManagement->Columns["GroupID"]->Visible = false;

				dgvManagement->ClearSelection();
			}
			void ClearManagementFields()
			{
				selectedRecordID = 0;

				for each (TextBox ^ box in fields->Values)
					box->Clear();

				if (cmbManagementGroup != nullptr)
					cmbManagementGroup->SelectedIndex = -1;

				if (managementMode == 1)
				{
					cmbStudentStatus->SelectedIndex = 0;

					fields["EnrollmentDate"]->Text =
						DateTime::Today.ToString("yyyy-MM-dd");
				}

				if (managementMode == 4)
				{
					fields["AmountPaid"]->Text = "0";
					fields["Currency"]->Text = "GHS";
				}

				dgvManagement->ClearSelection();
			}

			System::Void ManagementCellClick(
				Object^ sender, DataGridViewCellEventArgs^ e)
			{
				if (e->RowIndex < 0)
					return;

				DataGridViewRow^ row = dgvManagement->Rows[e->RowIndex];

				selectedRecordID =
					Convert::ToInt32(row->Cells["ID"]->Value);

				for each (String ^ key in fields->Keys)
				{
					fields[key]->Text =
						Convert::ToString(row->Cells[key]->Value);
				}

				if (cmbManagementGroup != nullptr)
					cmbManagementGroup->SelectedValue = row->Cells["GroupID"]->Value;

				if (managementMode == 1)
				{
					cmbStudentStatus->SelectedItem =
						Convert::ToString(row->Cells["Status"]->Value);
				}
			}

			System::Void ManagementClear(Object^ sender, EventArgs^ e)
			{
				try
				{
					ClearManagementFields();
					txtManagementSearch->Clear();

					LoadManagementRecords("");
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(ex->Message);
				}
			}

			System::Void ManagementFind(Object^ sender, EventArgs^ e)
			{
				try
				{
					ClearManagementFields();

					LoadManagementRecords(
						txtManagementSearch->Text->Trim());
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(ex->Message);
				}
			}
			void SaveProgrammeRecord(bool updating)
			{
				if (FieldValue("Name") == "" ||
					FieldValue("Code") == "" ||
					FieldValue("Type") == "")
				{
					throw gcnew Exception("Complete all required fields.");
				}

				Decimal credits;
				Object^ creditValue = DBNull::Value;

				if (FieldValue("Credits") != "")
				{
					if (!Decimal::TryParse(FieldValue("Credits"), credits) ||
						credits <= Decimal(0) ||
						credits > Decimal(999999) / Decimal(100))
					{
						throw gcnew Exception("Enter valid required credits.");
					}

					creditValue = credits;
				}

				String^ query;

				if (updating)
				{
					query =
						"UPDATE Programmes SET Name = @name, "
						"ProgrammeCode = @code, ProgrammeType = @type, "
						"DepartmentID = @group, RequiredCredits = @credits "
						"WHERE ProgrammeID = @id";
				}
				else
				{
					query =
						"INSERT INTO Programmes "
						"(Name, ProgrammeCode, ProgrammeType, "
						"DepartmentID, RequiredCredits) "
						"VALUES (@name, @code, @type, @group, @credits)";
				}

				MySqlCommand^ cmd = gcnew MySqlCommand(query);

				cmd->Parameters->AddWithValue("@name", FieldValue("Name"));
				cmd->Parameters->AddWithValue("@code", FieldValue("Code"));
				cmd->Parameters->AddWithValue("@type", FieldValue("Type"));
				cmd->Parameters->AddWithValue("@credits", creditValue);

				cmd->Parameters->AddWithValue(
					"@group", cmbManagementGroup->SelectedValue);

				if (updating)
					cmd->Parameters->AddWithValue("@id", selectedRecordID);

				ExecuteCommand(cmd);
			}
			void SavePersonRecord(bool updating)
			{
				if (FieldValue("FirstName") == "" ||
					FieldValue("LastName") == "" ||
					FieldValue("Email") == "" ||
					FieldValue("Number") == "")
				{
					throw gcnew Exception("Complete all required fields.");
				}

				Object^ dobValue = DBNull::Value;
				DateTime dob;

				if (FieldValue("DOB") != "")
				{
					if (!DateTime::TryParseExact(
						FieldValue("DOB"), "yyyy-MM-dd",
						System::Globalization::CultureInfo::InvariantCulture,
						System::Globalization::DateTimeStyles::None, dob) ||
						dob.Date > DateTime::Today)
					{
						throw gcnew Exception("Enter a valid date of birth.");
					}

					dobValue = dob.Date;
				}

				int year = 0;
				DateTime enrollment;

				if (managementMode == 1)
				{
					if (!Int32::TryParse(FieldValue("YearGroup"), year) ||
						year < 1900 || year > 2200)
					{
						throw gcnew Exception("Enter a valid year group.");
					}

					if (!DateTime::TryParseExact(
						FieldValue("EnrollmentDate"), "yyyy-MM-dd",
						System::Globalization::CultureInfo::InvariantCulture,
						System::Globalization::DateTimeStyles::None, enrollment))
					{
						throw gcnew Exception("Enter a valid enrollment date.");
					}
				}
				else if (managementMode == 2 && FieldValue("Rank") == "")
				{
					throw gcnew Exception("Enter faculty rank.");
				}
				else if (managementMode == 3 && FieldValue("AdminRole") == "")
				{
					throw gcnew Exception("Enter administrative role.");
				}

				MySqlConnection^ conn = DBConnection::GetConnection();
				MySqlTransaction^ transaction = nullptr;

				try
				{
					conn->Open();

					transaction = conn->BeginTransaction();

					String^ query;

					if (updating)
					{
						query =
							"UPDATE Persons SET FirstName = @first, "
							"LastName = @last, Email = @email, "
							"Contact = @contact, DOB = @dob "
							"WHERE ID = @id AND Role = @role";
					}
					else
					{
						query =
							"INSERT INTO Persons "
							"(FirstName, LastName, Email, Contact, DOB, Role) "
							"VALUES (@first, @last, @email, @contact, @dob, @role)";
					}

					MySqlCommand^ cmd =
						gcnew MySqlCommand(query, conn, transaction);

					cmd->Parameters->AddWithValue(
						"@first", FieldValue("FirstName"));

					cmd->Parameters->AddWithValue(
						"@last", FieldValue("LastName"));

					cmd->Parameters->AddWithValue(
						"@email", FieldValue("Email"));

					cmd->Parameters->AddWithValue(
						"@contact", FieldValue("Contact"));

					cmd->Parameters->AddWithValue("@dob", dobValue);

					cmd->Parameters->AddWithValue(
						"@role", managementMode == 1 ? "Student" : (managementMode == 2 ? "Faculty" : "Admin"));

					if (updating)
						cmd->Parameters->AddWithValue("@id", selectedRecordID);

					cmd->ExecuteNonQuery();

					int id = updating
						? selectedRecordID
						: Convert::ToInt32(cmd->LastInsertedId);

					if (managementMode == 1)
					{
						if (updating)
						{
							query =
								"UPDATE Students SET StudentID = @number, "
								"ProgrammeID = @group, YearGroup = @year, "
								"EnrollmentDate = @enrollment, Status = @status "
								"WHERE ID = @id";
						}
						else
						{
							query =
								"INSERT INTO Students "
								"(ID, StudentID, ProgrammeID, YearGroup, "
								"EnrollmentDate, Status) "
								"VALUES (@id, @number, @group, @year, "
								"@enrollment, @status)";
						}
					}
					else if (managementMode == 3)
					{
						query = updating
							? "UPDATE Admins SET StaffID = @number, Role = @adminRole WHERE ID = @id"
							: "INSERT INTO Admins (ID, StaffID, Role) VALUES (@id, @number, @adminRole)";
					}
					else
					{
						if (updating)
						{
							query =
								"UPDATE Faculty SET StaffID = @number, "
								"DepartmentID = @group, Rank = @rank "
								"WHERE ID = @id";
						}
						else
						{
							query =
								"INSERT INTO Faculty "
								"(ID, StaffID, DepartmentID, Rank) "
								"VALUES (@id, @number, @group, @rank)";
						}
					}

					MySqlCommand^ details =
						gcnew MySqlCommand(query, conn, transaction);

					details->Parameters->AddWithValue("@id", id);

					details->Parameters->AddWithValue(
						"@number", FieldValue("Number"));

					if (managementMode != 3)
						details->Parameters->AddWithValue("@group", cmbManagementGroup->SelectedValue);

					if (managementMode == 1)
					{
						details->Parameters->AddWithValue("@year", year);

						details->Parameters->AddWithValue(
							"@enrollment", enrollment.Date);

						details->Parameters->AddWithValue(
							"@status", cmbStudentStatus->SelectedItem);
					}
					else if (managementMode == 3)
					{
						details->Parameters->AddWithValue("@adminRole", FieldValue("AdminRole"));
					}
					else
					{
						details->Parameters->AddWithValue(
							"@rank", FieldValue("Rank"));
					}

					details->ExecuteNonQuery();

					transaction->Commit();
					transaction = nullptr;
				}
				catch (Exception^)
				{
					if (transaction != nullptr)
					{
						try { transaction->Rollback(); }
						catch (Exception^) {}
					}

					throw;
				}
				finally
				{
					conn->Close();
				}
			}
			void SaveFeeRecord(bool updating)
			{
				String^ academicYear = FieldValue("AcademicYear");
				String^ semester = FieldValue("Semester");
				String^ currency = FieldValue("Currency")->ToUpperInvariant();
				Decimal amount, paid;
				int firstYear, lastYear;
				if (academicYear->Length != 9 || academicYear[4] != '/' ||
					!Int32::TryParse(academicYear->Substring(0, 4), firstYear) ||
					!Int32::TryParse(academicYear->Substring(5), lastYear) ||
					firstYear < 1900 || lastYear != firstYear + 1)
					throw gcnew Exception("Enter a valid academic year (YYYY/YYYY).");
				if (semester != "Fall" && semester != "Spring" && semester != "Summer")
					throw gcnew Exception("Semester must be Fall, Spring or Summer.");
				if (FieldValue("Description") == "" || FieldValue("Description")->Length > 150)
					throw gcnew Exception("Enter a description of up to 150 characters.");
				if (!Decimal::TryParse(FieldValue("Amount"), amount) ||
					!Decimal::TryParse(FieldValue("AmountPaid"), paid) ||
					amount <= Decimal::Zero || paid < Decimal::Zero || paid > amount ||
					amount >= Decimal(10000000000LL) || Decimal::Round(amount, 2) != amount || Decimal::Round(paid, 2) != paid)
					throw gcnew Exception("Enter valid amounts with up to two decimal places.");
				if (!System::Text::RegularExpressions::Regex::IsMatch(currency, "^[A-Z]{3}$"))
					throw gcnew Exception("Enter a three-letter currency code, e.g. GHS.");

				Object^ dueDate = DBNull::Value;
				DateTime due;
				if (FieldValue("DueDate") != "")
				{
					if (!DateTime::TryParseExact(FieldValue("DueDate"), "yyyy-MM-dd",
						System::Globalization::CultureInfo::InvariantCulture,
						System::Globalization::DateTimeStyles::None, due))
						throw gcnew Exception("Enter a valid due date.");
					dueDate = due.Date;
				}

				String^ query = updating
					? "UPDATE Fees SET StudentID=@student, AcademicYear=@year, Semester=@semester, "
					  "Description=@description, Amount=@amount, AmountPaid=@paid, Currency=@currency, DueDate=@due WHERE FeeID=@id"
					: "INSERT INTO Fees (StudentID, AcademicYear, Semester, Description, Amount, AmountPaid, Currency, DueDate) "
					  "VALUES (@student, @year, @semester, @description, @amount, @paid, @currency, @due)";
				MySqlCommand^ cmd = gcnew MySqlCommand(query);
				cmd->Parameters->AddWithValue("@student", cmbManagementGroup->SelectedValue);
				cmd->Parameters->AddWithValue("@year", academicYear);
				cmd->Parameters->AddWithValue("@semester", semester);
				cmd->Parameters->AddWithValue("@description", FieldValue("Description"));
				cmd->Parameters->AddWithValue("@amount", amount);
				cmd->Parameters->AddWithValue("@paid", paid);
				cmd->Parameters->AddWithValue("@currency", currency);
				cmd->Parameters->AddWithValue("@due", dueDate);
				if (updating)
					cmd->Parameters->AddWithValue("@id", selectedRecordID);
				ExecuteCommand(cmd);
			}

			void SaveManagementRecord(bool updating)
			{
				if (updating && selectedRecordID == 0)
				{
					MessageBox::Show("Select a record first.");
					return;
				}

				if (cmbManagementGroup != nullptr && cmbManagementGroup->SelectedIndex == -1)
				{
					MessageBox::Show("Select the required department, programme or student.");
					return;
				}

				try
				{
					if (managementMode == 0)
						SaveProgrammeRecord(updating);
					else if (managementMode == 4)
						SaveFeeRecord(updating);
					else
						SavePersonRecord(updating);

					MessageBox::Show("Record saved successfully.");

					ClearManagementFields();
					txtManagementSearch->Clear();

					LoadManagementRecords("");
				}
				catch (MySqlException^ ex)
				{
					if (ex->Number == 1062)
						MessageBox::Show("A record with these details already exists.");
					else
						MessageBox::Show(ex->Message);
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(ex->Message);
				}
			}

			System::Void ManagementSave(Object^ sender, EventArgs^ e)
			{
				SaveManagementRecord(false);
			}

			System::Void ManagementUpdate(Object^ sender, EventArgs^ e)
			{
				SaveManagementRecord(true);
			}
			void DeletePersonRecord()
			{
				if (managementMode == 3 && session != nullptr && selectedRecordID == session->PersonID)
					throw gcnew Exception("You cannot delete your own administrator record.");
				MySqlConnection^ conn = DBConnection::GetConnection();
				MySqlTransaction^ transaction = nullptr;

				try
				{
					conn->Open();

					transaction = conn->BeginTransaction();

					MySqlCommand^ cmd =
						gcnew MySqlCommand("", conn, transaction);

					cmd->Parameters->AddWithValue("@id", selectedRecordID);

					cmd->CommandText =
						"DELETE FROM Users WHERE PersonID = @id";

					cmd->ExecuteNonQuery();

					cmd->CommandText = managementMode == 1
						? "DELETE FROM Students WHERE ID = @id"
						: (managementMode == 2 ? "DELETE FROM Faculty WHERE ID = @id" : "DELETE FROM Admins WHERE ID = @id");

					if (cmd->ExecuteNonQuery() == 0)
						throw gcnew Exception("Record not found.");

					cmd->CommandText =
						"DELETE FROM Persons WHERE ID = @id";

					cmd->ExecuteNonQuery();

					transaction->Commit();
					transaction = nullptr;
				}
				catch (Exception^)
				{
					if (transaction != nullptr)
					{
						try { transaction->Rollback(); }
						catch (Exception^) {}
					}

					throw;
				}
				finally
				{
					conn->Close();
				}
			}

			System::Void ManagementDelete(Object^ sender, EventArgs^ e)
			{
				if (selectedRecordID == 0)
				{
					MessageBox::Show("Select a record first.");
					return;
				}

				if (MessageBox::Show(
					"Are you sure you want to delete this record?",
					"Confirm deletion",
					MessageBoxButtons::YesNo,
					MessageBoxIcon::Warning) !=
					System::Windows::Forms::DialogResult::Yes)
				{
					return;
				}

				try
				{
					if (managementMode == 0)
					{
						MySqlCommand^ cmd = gcnew MySqlCommand(
							"DELETE FROM Programmes WHERE ProgrammeID = @id");

						cmd->Parameters->AddWithValue("@id", selectedRecordID);

						if (ExecuteCommand(cmd) == 0)
							throw gcnew Exception("Record not found.");
					}
					else if (managementMode == 4)
					{
						MySqlCommand^ cmd = gcnew MySqlCommand("DELETE FROM Fees WHERE FeeID = @id");
						cmd->Parameters->AddWithValue("@id", selectedRecordID);
						if (ExecuteCommand(cmd) == 0)
							throw gcnew Exception("Record not found.");
					}
					else
					{
						DeletePersonRecord();
					}

					MessageBox::Show("Record deleted successfully.");

					ClearManagementFields();
					txtManagementSearch->Clear();

					LoadManagementRecords("");
				}
				catch (MySqlException^ ex)
				{
					if (ex->Number == 1451)
						MessageBox::Show("Other academic records depend on this record.");
					else
						MessageBox::Show(ex->Message);
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(ex->Message);
				}
			}
			void OpenManagementPage(int mode)
			{
				Panel^ page;
				Button^ button;

				if (mode == 0)
				{
					page = pnlProgrammes;
					button = btnProgrammes;
				}
				else
				{
					page = pnlPeople;
					button = mode == 1 ? btnStudents : (mode == 2 ? btnFaculty : (mode == 3 ? btnAdminStaff : btnFees));
				}

				pnlContent->SuspendLayout();
				page->SuspendLayout();
				page->Hide();

				try
				{
					BuildManagementPage(page, mode);

					LoadManagementGroups();
					LoadManagementRecords("");
					ClearManagementFields();
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(ex->Message);
				}
				finally
				{
					page->ResumeLayout(true);
					ShowPanel(page, button);
					pnlContent->ResumeLayout(true);
				}
			}

			System::Void btnStudents_Click(Object^ sender, EventArgs^ e)
			{
				OpenManagementPage(1);
			}

			System::Void btnFaculty_Click(Object^ sender, EventArgs^ e)
			{
				OpenManagementPage(2);
			}
			System::Void btnAdminStaff_Click(Object^ sender, EventArgs^ e)
			{
				OpenManagementPage(3);
			}

			System::Void btnFees_Click(Object^ sender, EventArgs^ e)
			{
				OpenManagementPage(4);
			}

			System::Void frmAdmin_Load(Object^ sender, EventArgs^ e)
			{
				LoadOverview();
			}
private:
	ComboBox^ cmbReportStudent;
	DataGridView^ dgvReportTranscript;

	System::Void ReportStudentChanged(Object^ sender, EventArgs^ e)
	{
		if (cmbReportStudent->SelectedIndex == -1)
			return;

		try
		{
			MySqlCommand^ cmd = gcnew MySqlCommand(
				"SELECT AcademicYear, Semester, CourseCode, "
				"CourseName, Credits, Score, Letter, GradePoint "
				"FROM vw_transcript WHERE PersonID = @id "
				"ORDER BY AcademicYear, "
				"FIELD(Semester, 'Fall', 'Spring', 'Summer'), "
				"CourseCode");

			cmd->Parameters->AddWithValue(
				"@id", cmbReportStudent->SelectedValue);

			dgvReportTranscript->DataSource = ReadRecords(cmd);
		}
		catch (Exception^ ex)
		{
			MessageBox::Show(ex->Message);
		}
	}

private: System::Void btnAccounts_Click(System::Object^ sender, System::EventArgs^ e) {
		if (session == nullptr || session->Role != "Admin")
			return;

		VSSUARMS::frmAccounts^ frmAccount =
			gcnew VSSUARMS::frmAccounts(session);

		try {
			frmAccount->ShowDialog(this);
		}
		finally {
			delete frmAccount;
		}
	}
		   private: System::Void btnLogout_Click(System::Object^ sender, System::EventArgs^ e) {
			   this->Close();
		   }
private: System::Void btnReports_Click(System::Object^ sender, System::EventArgs^ e) {

	if (session == nullptr || session->Role != "Admin")
		return;

	Form^ reportForm = gcnew Form();

	reportForm->Text = "Academic Reports";
	reportForm->ClientSize = Drawing::Size(900, 520);
	reportForm->StartPosition = FormStartPosition::CenterParent;
	reportForm->BackColor = Color::FromArgb(248, 247, 244);
	reportForm->Font = gcnew Drawing::Font("Segoe UI", 10);

	TabControl^ tabs = gcnew TabControl();
	tabs->Dock = DockStyle::Fill;

	TabPage^ transcript = gcnew TabPage("Transcript");
	TabPage^ graduation = gcnew TabPage("Graduating List");

	cmbReportStudent = gcnew ComboBox();
	cmbReportStudent->Dock = DockStyle::Top;
	cmbReportStudent->DropDownStyle = ComboBoxStyle::DropDownList;

	dgvReportTranscript = gcnew DataGridView();
	dgvReportTranscript->Dock = DockStyle::Fill;
	dgvReportTranscript->ReadOnly = true;
	dgvReportTranscript->AllowUserToAddRows = false;
	dgvReportTranscript->AutoSizeColumnsMode =
		DataGridViewAutoSizeColumnsMode::Fill;
	dgvReportTranscript->BackgroundColor = Color::White;

	DataGridView^ dgvGraduation = gcnew DataGridView();
	dgvGraduation->Dock = DockStyle::Fill;
	dgvGraduation->ReadOnly = true;
	dgvGraduation->AllowUserToAddRows = false;
	dgvGraduation->AutoSizeColumnsMode =
		DataGridViewAutoSizeColumnsMode::Fill;
	dgvGraduation->BackgroundColor = Color::White;

	transcript->Controls->Add(dgvReportTranscript);
	transcript->Controls->Add(cmbReportStudent);
	graduation->Controls->Add(dgvGraduation);

	tabs->TabPages->Add(transcript);
	tabs->TabPages->Add(graduation);
	reportForm->Controls->Add(tabs);

	try
	{
		cmbReportStudent->DisplayMember = "Student";
		cmbReportStudent->ValueMember = "PersonID";

		cmbReportStudent->DataSource = ReadRecords(
			gcnew MySqlCommand(
				"SELECT PersonID, CONCAT(StudentID, ' - ', "
				"StudentName, ' | CGPA: ', "
				"COALESCE(ROUND(CGPA, 2), 'N/A')) AS Student "
				"FROM vw_student_cgpa ORDER BY StudentName"));

		dgvGraduation->DataSource = ReadRecords(
			gcnew MySqlCommand(
				"SELECT StudentID, StudentName, Programme, "
				"CGPA, EarnedCredits, GraduatingClass "
				"FROM vw_graduation_candidates "
				"ORDER BY StudentName"));

		cmbReportStudent->SelectedIndexChanged +=
			gcnew EventHandler(this, &frmAdmin::ReportStudentChanged);

		ReportStudentChanged(nullptr, EventArgs::Empty);

		reportForm->ShowDialog(this);
	}
	catch (Exception^ ex)
	{
		MessageBox::Show(ex->Message);
	}
	finally
	{
		delete reportForm;
		cmbReportStudent = nullptr;
		dgvReportTranscript = nullptr;
	}
}
};
}
