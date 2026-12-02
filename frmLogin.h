#pragma once
#include "AuthService.h"
#include "frmFacultyDashboard.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace System::Drawing;

namespace VSSUARMS {
    public ref class frmLogIn : public System::Windows::Forms::Form {
    public:
        frmLogIn() { InitializeComponent(); }
    protected:
        ~frmLogIn() { if (components) delete components; }
    private:
        System::ComponentModel::Container^ components;
        System::Windows::Forms::Panel^ pnlBrand;
        System::Windows::Forms::Label^ lblBrand;
        System::Windows::Forms::Label^ lblBrandSubtitle;
        System::Windows::Forms::Panel^ pnlAccent;
        System::Windows::Forms::Label^ lblBrandFooter;
        System::Windows::Forms::Label^ lblWelcome;
        System::Windows::Forms::Label^ lblIntro;
        System::Windows::Forms::Label^ lblUsername;
        System::Windows::Forms::TextBox^ txtUsername;
        System::Windows::Forms::Label^ lblPassword;
        System::Windows::Forms::TextBox^ txtPassword;
        System::Windows::Forms::CheckBox^ chkShowPassword;
        System::Windows::Forms::Button^ btnLogin;
        System::Windows::Forms::Label^ lblStatus;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            this->SuspendLayout();
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F);
            this->ClientSize = System::Drawing::Size(650, 420);
            this->BackColor = System::Drawing::Color::FromArgb(248, 247, 244);
            this->pnlBrand = gcnew System::Windows::Forms::Panel();
            this->pnlBrand->Name = L"pnlBrand";
            this->pnlBrand->Location = System::Drawing::Point(0, 0);
            this->pnlBrand->Size = System::Drawing::Size(260, 420);
            this->pnlBrand->BackColor = System::Drawing::Color::FromArgb(101, 29, 50);
            this->lblBrand = gcnew System::Windows::Forms::Label();
            this->lblBrand->Name = L"lblBrand";
            this->lblBrand->Location = System::Drawing::Point(24, 42);
            this->lblBrand->Size = System::Drawing::Size(210, 50);
            this->lblBrand->Text = L"UARMS";
            this->lblBrand->Font = gcnew System::Drawing::Font(L"Segoe UI", 28.0F, System::Drawing::FontStyle::Bold);
            this->lblBrand->ForeColor = System::Drawing::Color::White;
            this->lblBrandSubtitle = gcnew System::Windows::Forms::Label();
            this->lblBrandSubtitle->Name = L"lblBrandSubtitle";
            this->lblBrandSubtitle->Location = System::Drawing::Point(24, 106);
            this->lblBrandSubtitle->Size = System::Drawing::Size(212, 100);
            this->lblBrandSubtitle->Text = L"University Academic\r\nRecords Management\r\nSystem";
            this->lblBrandSubtitle->Font = gcnew System::Drawing::Font(L"Segoe UI", 13.0F, System::Drawing::FontStyle::Regular);
            this->lblBrandSubtitle->ForeColor = System::Drawing::Color::White;
            this->pnlAccent = gcnew System::Windows::Forms::Panel();
            this->pnlAccent->Name = L"pnlAccent";
            this->pnlAccent->Location = System::Drawing::Point(24, 224);
            this->pnlAccent->Size = System::Drawing::Size(68, 4);
            this->pnlAccent->BackColor = System::Drawing::Color::FromArgb(212, 168, 85);
            this->lblBrandFooter = gcnew System::Windows::Forms::Label();
            this->lblBrandFooter->Name = L"lblBrandFooter";
            this->lblBrandFooter->Location = System::Drawing::Point(24, 352);
            this->lblBrandFooter->Size = System::Drawing::Size(210, 40);
            this->lblBrandFooter->Text = L"ACADEMIC PORTAL";
            this->lblBrandFooter->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->lblBrandFooter->ForeColor = System::Drawing::Color::FromArgb(212, 168, 85);
            this->lblWelcome = gcnew System::Windows::Forms::Label();
            this->lblWelcome->Name = L"lblWelcome";
            this->lblWelcome->Location = System::Drawing::Point(292, 35);
            this->lblWelcome->Size = System::Drawing::Size(330, 40);
            this->lblWelcome->Text = L"Welcome back";
            this->lblWelcome->Font = gcnew System::Drawing::Font(L"Segoe UI", 23.0F, System::Drawing::FontStyle::Bold);
            this->lblWelcome->ForeColor = System::Drawing::Color::FromArgb(37, 40, 50);
            this->lblIntro = gcnew System::Windows::Forms::Label();
            this->lblIntro->Name = L"lblIntro";
            this->lblIntro->Location = System::Drawing::Point(292, 82);
            this->lblIntro->Size = System::Drawing::Size(340, 42);
            this->lblIntro->Text = L"Sign in with your university account.";
            this->lblIntro->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Regular);
            this->lblIntro->ForeColor = System::Drawing::Color::FromArgb(100, 105, 115);
            this->lblUsername = gcnew System::Windows::Forms::Label();
            this->lblUsername->Name = L"lblUsername";
            this->lblUsername->Location = System::Drawing::Point(292, 137);
            this->lblUsername->Size = System::Drawing::Size(315, 22);
            this->lblUsername->Text = L"Username";
            this->lblUsername->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->lblUsername->ForeColor = System::Drawing::Color::FromArgb(37, 40, 50);
            this->txtUsername = gcnew System::Windows::Forms::TextBox();
            this->txtUsername->Name = L"txtUsername";
            this->txtUsername->Location = System::Drawing::Point(292, 164);
            this->txtUsername->Size = System::Drawing::Size(315, 32);
            this->txtUsername->Font = gcnew System::Drawing::Font(L"Segoe UI", 13.0F, System::Drawing::FontStyle::Regular);
            this->txtUsername->TabIndex = 0;
            this->txtUsername->MaxLength = 100;
            this->lblPassword = gcnew System::Windows::Forms::Label();
            this->lblPassword->Name = L"lblPassword";
            this->lblPassword->Location = System::Drawing::Point(292, 211);
            this->lblPassword->Size = System::Drawing::Size(315, 22);
            this->lblPassword->Text = L"Password";
            this->lblPassword->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->lblPassword->ForeColor = System::Drawing::Color::FromArgb(37, 40, 50);
            this->txtPassword = gcnew System::Windows::Forms::TextBox();
            this->txtPassword->Name = L"txtPassword";
            this->txtPassword->Location = System::Drawing::Point(292, 238);
            this->txtPassword->Size = System::Drawing::Size(315, 32);
            this->txtPassword->Font = gcnew System::Drawing::Font(L"Segoe UI", 13.0F, System::Drawing::FontStyle::Regular);
            this->txtPassword->UseSystemPasswordChar = true;
            this->txtPassword->TabIndex = 1;
            this->txtPassword->MaxLength = 256;
            this->chkShowPassword = gcnew System::Windows::Forms::CheckBox();
            this->chkShowPassword->Name = L"chkShowPassword";
            this->chkShowPassword->Location = System::Drawing::Point(292, 278);
            this->chkShowPassword->Size = System::Drawing::Size(315, 28);
            this->chkShowPassword->Text = L"Show password";
            this->chkShowPassword->TabIndex = 2;
            this->chkShowPassword->CheckedChanged += gcnew System::EventHandler(this, &frmLogIn::ShowPasswordChanged);
            this->btnLogin = gcnew System::Windows::Forms::Button();
            this->btnLogin->Name = L"btnLogin";
            this->btnLogin->Location = System::Drawing::Point(292, 316);
            this->btnLogin->Size = System::Drawing::Size(315, 42);
            this->btnLogin->Text = L"Sign in";
            this->btnLogin->BackColor = System::Drawing::Color::FromArgb(101, 29, 50);
            this->btnLogin->ForeColor = System::Drawing::Color::White;
            this->btnLogin->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnLogin->UseVisualStyleBackColor = false;
            this->btnLogin->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->btnLogin->Click += gcnew System::EventHandler(this, &frmLogIn::btnLogin_Click);
            this->lblStatus = gcnew System::Windows::Forms::Label();
            this->lblStatus->Name = L"lblStatus";
            this->lblStatus->Location = System::Drawing::Point(292, 369);
            this->lblStatus->Size = System::Drawing::Size(340, 36);
            this->lblStatus->Text = L"";
            this->lblStatus->Font = gcnew System::Drawing::Font(L"Segoe UI", 9.0F, System::Drawing::FontStyle::Regular);
            this->lblStatus->ForeColor = System::Drawing::Color::FromArgb(100, 105, 115);
            this->Controls->Add(this->pnlBrand);
            this->pnlBrand->Controls->Add(this->lblBrand);
            this->pnlBrand->Controls->Add(this->lblBrandSubtitle);
            this->pnlBrand->Controls->Add(this->pnlAccent);
            this->pnlBrand->Controls->Add(this->lblBrandFooter);
            this->Controls->Add(this->lblWelcome);
            this->Controls->Add(this->lblIntro);
            this->Controls->Add(this->lblUsername);
            this->Controls->Add(this->txtUsername);
            this->Controls->Add(this->lblPassword);
            this->Controls->Add(this->txtPassword);
            this->Controls->Add(this->chkShowPassword);
            this->Controls->Add(this->btnLogin);
            this->Controls->Add(this->lblStatus);
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
            this->MaximizeBox = false;
            this->AcceptButton = this->btnLogin;
            this->Name = L"frmLogIn";
            this->Text = L"UARMS | Sign in";
            this->ResumeLayout(false);
            this->PerformLayout();
        }
#pragma endregion

        void ShowPasswordChanged(Object^ sender, EventArgs^ e) {
            txtPassword->UseSystemPasswordChar = !chkShowPassword->Checked;
        }

        void OpenDashboard(UserSession^ session) {
            // Each teammate should route their completed dashboard here, passing the same session.
            if (session->Role == "Faculty") {
                frmFacultyDashboard^ dashboard = gcnew frmFacultyDashboard(session);
                try {
                    this->Hide();
                    dashboard->ShowDialog();
                }
                finally {
                    delete dashboard;
                    this->Show();
                    this->Activate();
                }
            }
            else if (session->Role == "Admin") {
                // Replace with the team's completed admin form. The old frmMain
                // still opens forms that use the obsolete three-table schema.
                MessageBox::Show("Admin authenticated. Admin dashboard integration pending.", "UARMS");
            }
            else if (session->Role == "Student") {
                // Replace with the team's completed student form; pass session->PersonID.
                MessageBox::Show("Student authenticated. Student dashboard integration pending.", "UARMS");
            }
        }

        void btnLogin_Click(Object^ sender, EventArgs^ e) {
            String^ username = txtUsername->Text->Trim();
            String^ password = txtPassword->Text;
            if (String::IsNullOrWhiteSpace(username) || String::IsNullOrEmpty(password)) {
                lblStatus->Text = "Enter your username and password.";
                return;
            }
            btnLogin->Enabled = false;
            lblStatus->Text = "Signing in...";
            this->UseWaitCursor = true;
            this->Refresh();
            UserSession^ session = nullptr;
            try {
                try {
                    session = AuthService::Login(username, password);
                    if (session == nullptr) lblStatus->Text = "Invalid username or password, or inactive account.";
                    else lblStatus->Text = "";
                }
                catch (Exception^) {
                    lblStatus->Text = "Unable to sign in. Check the database connection.";
                }
            }
            finally {
                txtPassword->Clear();
                chkShowPassword->Checked = false;
                this->UseWaitCursor = false;
                btnLogin->Enabled = true;
            }
            if (session != nullptr) OpenDashboard(session);
            else txtPassword->Focus();
        }
    };
}
