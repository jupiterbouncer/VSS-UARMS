#pragma once

namespace UARMS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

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
			this->pnlContent = (gcnew System::Windows::Forms::Panel());
			this->lblPageTitle = (gcnew System::Windows::Forms::Label());
			this->lblPageSubtitle = (gcnew System::Windows::Forms::Label());
			this->lblUserName = (gcnew System::Windows::Forms::Label());
			this->lblUserRole = (gcnew System::Windows::Forms::Label());
			this->pnlSidebar->SuspendLayout();
			this->pnlHeader->SuspendLayout();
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
			this->btnLogout->UseVisualStyleBackColor = true;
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
			// pnlContent
			// 
			this->pnlContent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->pnlContent->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pnlContent->Location = System::Drawing::Point(220, 75);
			this->pnlContent->Margin = System::Windows::Forms::Padding(3, 4, 3, 4);
			this->pnlContent->Name = L"pnlContent";
			this->pnlContent->Size = System::Drawing::Size(980, 675);
			this->pnlContent->TabIndex = 3;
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
			this->ResumeLayout(false);

		}
#pragma endregion
	};
}
