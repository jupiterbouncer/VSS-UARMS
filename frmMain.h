#pragma once
#include "UserSession.h"
#include "frmFacultyDashboard.h"
#include "frmStudents.h"
#include "frmAdmin.h"

namespace VSSUARMS {

	using namespace System;
	using namespace System::Windows::Forms;
	using namespace System::Drawing;
	using namespace System::Runtime::InteropServices;

	ref class NavigationRenderer : public ToolStripSystemRenderer
	{
	protected:
		virtual void OnRenderToolStripBorder(ToolStripRenderEventArgs^ e) override
		{
			if (dynamic_cast<ToolStripDropDown^>(e->ToolStrip) != nullptr)
				ToolStripSystemRenderer::OnRenderToolStripBorder(e);
		}
	};

	public ref class frmMain : public Form
	{
	private:
		UserSession^ session;
		Form^ dashboard;
		frmCourses^ courseForm;
		MenuStrip^ menuStrip1;
		ToolStrip^ toolStrip1;
		bool closing;
		MdiClient^ mdiClient;

		[DllImport("user32.dll", EntryPoint = "GetWindowLongW")]
		static int ReadWindowStyle(IntPtr hWnd, int index);
		[DllImport("user32.dll", EntryPoint = "SetWindowLongW")]
		static int WriteWindowStyle(IntPtr hWnd, int index, int value);
		[DllImport("user32.dll", EntryPoint = "SetWindowPos")]
		static bool RefreshWindowFrame(IntPtr hWnd, IntPtr after, int x, int y, int width, int height, unsigned int flags);

	public:
		frmMain(UserSession^ session)
		{
			this->session = session;
			if (session == nullptr || (session->Role != "Admin" &&
				session->Role != "Faculty" && session->Role != "Student"))
				throw gcnew UnauthorizedAccessException("Invalid user session.");

			InitializeComponent();
		}

	private:
		void InitializeComponent()
		{
			this->SuspendLayout();
			this->IsMdiContainer = true;
			this->Text = "VSS-UARMS | " + session->Role;
			this->WindowState = FormWindowState::Maximized;
			this->StartPosition = FormStartPosition::CenterScreen;
			this->ClientSize = Drawing::Size(1200, 749);
			this->MinimumSize = Drawing::Size(900, 550);
			Color maroon = Color::FromArgb(101, 29, 50);

			menuStrip1 = gcnew MenuStrip();
			menuStrip1->Name = "menuStrip1";
			menuStrip1->Dock = DockStyle::Left;
			menuStrip1->LayoutStyle = ToolStripLayoutStyle::HorizontalStackWithOverflow;
			menuStrip1->AutoSize = false;
			menuStrip1->Width = 220;
			menuStrip1->Padding = System::Windows::Forms::Padding(0);
			menuStrip1->Renderer = gcnew NavigationRenderer();
			menuStrip1->BackColor = maroon;
			menuStrip1->ForeColor = Color::White;
			menuStrip1->Font = gcnew Drawing::Font("Segoe UI", 10);
			toolStrip1 = gcnew ToolStrip();
			toolStrip1->Name = "toolStrip1";
			toolStrip1->Dock = DockStyle::Fill;
			toolStrip1->LayoutStyle = ToolStripLayoutStyle::HorizontalStackWithOverflow;
			toolStrip1->AutoSize = false;
			toolStrip1->Renderer = gcnew NavigationRenderer();
			toolStrip1->Padding = System::Windows::Forms::Padding(0);
			toolStrip1->BackColor = maroon;
			toolStrip1->ForeColor = Color::White;
			toolStrip1->Font = gcnew Drawing::Font("Segoe UI", 10);
			toolStrip1->GripStyle = ToolStripGripStyle::Hidden;

			ToolStripMenuItem^ fileMenu = gcnew ToolStripMenuItem("File");
			ToolStripMenuItem^ logout = gcnew ToolStripMenuItem("Logout");
			logout->Click += gcnew EventHandler(this, &frmMain::Logout_Click);
			fileMenu->ForeColor = Color::White;
			logout->ForeColor = SystemColors::ControlText;
			fileMenu->DropDownItems->Add(logout);
			menuStrip1->Items->Add(fileMenu);

			ToolStripMenuItem^ navigation = gcnew ToolStripMenuItem("Navigation");
			navigation->ForeColor = Color::White;
			array<String^>^ pages;
			if (session->Role == "Admin")
				pages = gcnew array<String^>{"Overview", "Departments", "Programmes", "Students", "Faculty",
					"Admin staff", "Courses", "Fees", "Accounts", "Reports"};
			else if (session->Role == "Faculty")
				pages = gcnew array<String^>{"Overview", "Scores", "Attendance", "Students", "Profile", "Refresh"};
			else
				pages = gcnew array<String^>{"Overview", "Profile", "Grades", "Attendance", "Transcript", "Registration"};

			for each (String^ page in pages)
			{
				ToolStripMenuItem^ item = gcnew ToolStripMenuItem(page);
				item->ForeColor = SystemColors::ControlText;
				item->Click += gcnew EventHandler(this, &frmMain::Navigate_Click);
				navigation->DropDownItems->Add(item);

			}
			menuStrip1->Items->Add(navigation);
			ToolStripMenuItem^ windowMenu = gcnew ToolStripMenuItem("Window");
			windowMenu->ForeColor = Color::White;
			menuStrip1->Items->Add(windowMenu);
			menuStrip1->MdiWindowListItem = windowMenu;
			if (session->Role == "Admin")
			{
				AddShortcut("Overview");
				AddShortcut("Reports");
			}
			else if (session->Role == "Faculty")
			{
				AddShortcut("Overview");
				AddShortcut("Scores");
				AddShortcut("Attendance");
			}
			else
			{
				AddShortcut("Overview");
				AddShortcut("Registration");
			}

			ToolStripButton^ btnLogout = gcnew ToolStripButton("Logout");
			btnLogout->DisplayStyle = ToolStripItemDisplayStyle::Text;
			btnLogout->Alignment = ToolStripItemAlignment::Right;
			btnLogout->ForeColor = Color::White;
			btnLogout->Click += gcnew EventHandler(this, &frmMain::Logout_Click);
			toolStrip1->Items->Add(btnLogout);

			Label^ brand = gcnew Label();
			brand->Text = "UARMS | " + session->Role;
			brand->Font = gcnew Drawing::Font("Segoe UI", 12, FontStyle::Bold);
			brand->ForeColor = Color::White;
			brand->BackColor = maroon;
			brand->TextAlign = ContentAlignment::MiddleLeft;
			brand->Padding = System::Windows::Forms::Padding(16, 0, 0, 0);
			brand->Dock = DockStyle::Left;
			brand->Width = 190;

			Panel^ topBar = gcnew Panel();
			topBar->Dock = DockStyle::Top;
			topBar->Height = 40;
			topBar->BackColor = maroon;
			topBar->Controls->Add(toolStrip1);
			topBar->Controls->Add(menuStrip1);
			topBar->Controls->Add(brand);
			this->Controls->Add(topBar);
			topBar->BringToFront();
			this->MainMenuStrip = menuStrip1;

			for each (Control^ control in this->Controls)
			{
				mdiClient = dynamic_cast<MdiClient^>(control);
				if (mdiClient != nullptr)
					break;
			}
			if (mdiClient != nullptr)
			{
				mdiClient->BackColor = Color::FromArgb(248, 247, 244);
				mdiClient->SizeChanged += gcnew EventHandler(this, &frmMain::WorkspaceSizeChanged);
			}
			this->Shown += gcnew EventHandler(this, &frmMain::frmMain_Shown);
			this->ResumeLayout(false);
			this->PerformLayout();
		}

		void AddShortcut(String^ page)
		{
			ToolStripButton^ button = gcnew ToolStripButton(page);
			button->DisplayStyle = ToolStripItemDisplayStyle::Text;
			button->ForeColor = Color::White;
			button->Click += gcnew EventHandler(this, &frmMain::Navigate_Click);
			toolStrip1->Items->Add(button);
		}

		System::Void frmMain_Shown(Object^ sender, EventArgs^ e)
		{
			if (mdiClient != nullptr)
			{
				// Remove the sunken MDI client edge.
				IntPtr handle = mdiClient->Handle;
				int style = ReadWindowStyle(handle, -20);
				WriteWindowStyle(handle, -20, style & ~0x200);
				RefreshWindowFrame(handle, IntPtr::Zero, 0, 0, 0, 0, 0x37);
			}

			if (session->Role == "Admin")
				dashboard = gcnew UARMS::frmAdmin(session);
			else if (session->Role == "Faculty")
				dashboard = gcnew frmFacultyDashboard(session);
			else
				dashboard = gcnew frmStudents(session);

			this->Icon = dashboard->Icon;
			this->ShowIcon = true;

			for each (Control^ control in dashboard->Controls->Find("pnlSidebar", false))
				control->Hide();
			for each (Control^ control in dashboard->Controls->Find("btnLogout", true))
				control->Hide();
			dashboard->FormClosed += gcnew FormClosedEventHandler(this, &frmMain::DashboardClosed);
			OpenChild(dashboard);
		}

		void FitChild(Form^ child)
		{
			if (mdiClient == nullptr || child == nullptr || child->IsDisposed)
				return;
			child->Bounds = mdiClient->ClientRectangle;
		}

		void OpenChild(Form^ child)
		{
			child->MdiParent = this;
			child->WindowState = FormWindowState::Normal;
			child->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			child->ControlBox = false;
			child->MaximizeBox = false;
			child->MinimizeBox = false;
			child->MinimumSize = Drawing::Size(0, 0);
			child->StartPosition = FormStartPosition::Manual;
			FitChild(child);
			child->Show();
			FitChild(child);
		}

		System::Void WorkspaceSizeChanged(Object^ sender, EventArgs^ e)
		{
			FitChild(dashboard);
			FitChild(courseForm);
		}

		System::Void Navigate_Click(Object^ sender, EventArgs^ e)
		{
			if (dashboard == nullptr || dashboard->IsDisposed)
				return;
			String^ page = safe_cast<ToolStripItem^>(sender)->Text;
			if (session->Role == "Admin" && page == "Courses")
			{
				if (courseForm == nullptr || courseForm->IsDisposed)
				{
					courseForm = gcnew frmCourses();
					courseForm->Icon = this->Icon;
					OpenChild(courseForm);
				}
				courseForm->Activate();
				return;
			}
			dashboard->Activate();
			if (session->Role == "Admin")
				safe_cast<UARMS::frmAdmin^>(dashboard)->Navigate(page);
			else if (session->Role == "Faculty")
				safe_cast<frmFacultyDashboard^>(dashboard)->Navigate(page);
			else if (session->Role == "Student")
				safe_cast<frmStudents^>(dashboard)->Navigate(page);
		}

		System::Void Logout_Click(Object^ sender, EventArgs^ e)
		{
			this->Close();
		}

		System::Void DashboardClosed(Object^ sender, FormClosedEventArgs^ e)
		{
			dashboard = nullptr;
			if (!closing && e->CloseReason != CloseReason::MdiFormClosing)
				this->Close();
		}

	protected:
		virtual void OnFormClosing(FormClosingEventArgs^ e) override
		{
			closing = true;
			Form::OnFormClosing(e);
			if (e->Cancel)
				closing = false;
		}
	};
}
