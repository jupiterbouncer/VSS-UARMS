#pragma once
#include "DBConnection.h"
#include "frmCourses.h"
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
	public:
		frmAdmin(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
			this->Load += gcnew EventHandler(this, &frmAdmin::frmAdmin_Load);
			btnOverview->Click += gcnew EventHandler(this, &frmAdmin::btnOverview_Click);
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

			dgvDepartments->CellClick += gcnew DataGridViewCellEventHandler(
				this, &frmAdmin::dgvDepartments_CellClick);
			pnlDepartments->Hide();
			pnlProgrammes->Hide();
			pnlOverview->BringToFront();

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
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle2 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			this->pnlSidebar = (gcnew System::Windows::Forms::Panel());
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
			this->lblDepartmentHeading = (gcnew System::Windows::Forms::Label());
			this->lblDepartmentName = (gcnew System::Windows::Forms::Label());
			this->txtDepartmentName = (gcnew System::Windows::Forms::TextBox());
			this->btnSaveDepartment = (gcnew System::Windows::Forms::Button());
			this->btnUpdateDepartment = (gcnew System::Windows::Forms::Button());
			this->btnDeleteDepartment = (gcnew System::Windows::Forms::Button());
			this->btnClearDepartment = (gcnew System::Windows::Forms::Button());
			this->txtFindDepartment = (gcnew System::Windows::Forms::TextBox());
			this->btnFindDepartment = (gcnew System::Windows::Forms::Button());
			this->dgvDepartments = (gcnew System::Windows::Forms::DataGridView());
			this->pnlSidebar->SuspendLayout();
			this->pnlHeader->SuspendLayout();
			this->pnlContent->SuspendLayout();
			this->pnlDepartments->SuspendLayout();
			this->pnlOverview->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudentRecords))->BeginInit();
			this->pnlCourseCount->SuspendLayout();
			this->pnlDepartmentCount->SuspendLayout();
			this->pnlFacultyCount->SuspendLayout();
			this->pnlStudentCount->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvDepartments))->BeginInit();
			this->SuspendLayout();
			// 
			// pnlSidebar
			// 
			this->pnlSidebar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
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
			this->pnlSidebar->Size = System::Drawing::Size(220, 750);
			this->pnlSidebar->TabIndex = 1;
			// 
			// btnLogout
			// 
			this->btnLogout->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnLogout->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnLogout->FlatAppearance->BorderSize = 0;
			this->btnLogout->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnLogout->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnLogout->ForeColor = System::Drawing::Color::White;
			this->btnLogout->Location = System::Drawing::Point(12, 540);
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
			this->lblAdmin->Size = System::Drawing::Size(130, 20);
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
			this->lblBrand->Size = System::Drawing::Size(156, 54);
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
			this->lblPageSubtitle->Size = System::Drawing::Size(175, 20);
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
			this->lblPageTitle->Size = System::Drawing::Size(140, 41);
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
			this->pnlContent->Size = System::Drawing::Size(980, 675);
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
			this->pnlDepartments->Size = System::Drawing::Size(980, 675);
			this->pnlDepartments->TabIndex = 26;
			// 
			// pnlProgrammes
			// 
			this->pnlProgrammes->AutoScroll = true;
			this->pnlProgrammes->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pnlProgrammes->Location = System::Drawing::Point(0, 0);
			this->pnlProgrammes->Name = L"pnlProgrammes";
			this->pnlProgrammes->Size = System::Drawing::Size(980, 675);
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
			this->pnlOverview->Size = System::Drawing::Size(980, 675);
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
			this->lblStudentRecords->Size = System::Drawing::Size(182, 32);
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
			this->dgvStudentRecords->Size = System::Drawing::Size(900, 250);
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
			this->lblQuickActions->Size = System::Drawing::Size(160, 32);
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
			this->lblCourseCount->Size = System::Drawing::Size(52, 62);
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
			this->label8->Size = System::Drawing::Size(70, 23);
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
			this->lblDepartmentCount->Size = System::Drawing::Size(52, 62);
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
			this->label4->Size = System::Drawing::Size(109, 23);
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
			this->lblFacultyCount->Size = System::Drawing::Size(52, 62);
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
			this->label2->Size = System::Drawing::Size(101, 23);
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
			this->lblStudentCount->Size = System::Drawing::Size(52, 62);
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
			this->lblStudentsTitle->Size = System::Drawing::Size(116, 23);
			this->lblStudentsTitle->TabIndex = 0;
			this->lblStudentsTitle->Text = L"Total students";
			// 
			// lblOverviewSubtitle
			// 
			this->lblOverviewSubtitle->AutoSize = true;
			this->lblOverviewSubtitle->ForeColor = System::Drawing::Color::DimGray;
			this->lblOverviewSubtitle->Location = System::Drawing::Point(26, 58);
			this->lblOverviewSubtitle->Name = L"lblOverviewSubtitle";
			this->lblOverviewSubtitle->Size = System::Drawing::Size(286, 23);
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
			this->lblOverviewTitle->Size = System::Drawing::Size(273, 41);
			this->lblOverviewTitle->TabIndex = 15;
			this->lblOverviewTitle->Text = L"University overview";
			// 
			// lblDepartmentHeading
			// 
			this->lblDepartmentHeading->AutoSize = true;
			this->lblDepartmentHeading->Location = System::Drawing::Point(24, 15);
			this->lblDepartmentHeading->Name = L"lblDepartmentHeading";
			this->lblDepartmentHeading->Size = System::Drawing::Size(209, 23);
			this->lblDepartmentHeading->TabIndex = 0;
			this->lblDepartmentHeading->Text = L"Department management";
			// 
			// lblDepartmentName
			// 
			this->lblDepartmentName->AutoSize = true;
			this->lblDepartmentName->Location = System::Drawing::Point(24, 75);
			this->lblDepartmentName->Name = L"lblDepartmentName";
			this->lblDepartmentName->Size = System::Drawing::Size(150, 23);
			this->lblDepartmentName->TabIndex = 1;
			this->lblDepartmentName->Text = L"Department name";
			// 
			// txtDepartmentName
			// 
			this->txtDepartmentName->Location = System::Drawing::Point(24, 105);
			this->txtDepartmentName->Name = L"txtDepartmentName";
			this->txtDepartmentName->Size = System::Drawing::Size(450, 30);
			this->txtDepartmentName->TabIndex = 2;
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
			// txtFindDepartment
			// 
			this->txtFindDepartment->Location = System::Drawing::Point(24, 225);
			this->txtFindDepartment->Name = L"txtFindDepartment";
			this->txtFindDepartment->Size = System::Drawing::Size(300, 30);
			this->txtFindDepartment->TabIndex = 27;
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
			this->dgvDepartments->Size = System::Drawing::Size(900, 350);
			this->dgvDepartments->TabIndex = 29;
			// 
			// frmAdmin
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 23);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->ClientSize = System::Drawing::Size(1200, 750);
			this->Controls->Add(this->pnlContent);
			this->Controls->Add(this->pnlHeader);
			this->Controls->Add(this->pnlSidebar);
			this->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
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
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvDepartments))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
		private:
			Form^ activeForm;
			int selectedDepartmentID = 0;
			void OpenForm(Form^ childForm)
			{
				if (activeForm != nullptr)
					activeForm->Close();

				pnlOverview->Hide();
				pnlDepartments->Hide();
				pnlProgrammes->Hide();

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
				ShowPanel(pnlProgrammes, btnProgrammes);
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


			System::Void frmAdmin_Load(Object^ sender, EventArgs^ e)
			{
				LoadOverview();
			}
	};
}
