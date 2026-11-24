#pragma once
#include "frmMain.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace System::Drawing;

namespace VSSUARMS {
    public ref class frmLogIn : public System::Windows::Forms::Form {
    public:
        frmLogIn() {
            InitializeComponent();
        }

    private:
        // --- Controls ---
        // NOTE on every InitializeComponent() in this skeleton: Visual Studio's
        // Form Designer auto-generates the real version of this method once you
        // drag controls onto the form in Design view and set their properties
        // in the Properties pane. What's below is a minimal hand-written
        // stand-in so each file is a complete, readable starting point — swap
        // it out for the Designer's generated code once you've laid out the
        // actual UI.
        System::Windows::Forms::Label^ lblUsername;
        System::Windows::Forms::Label^ lblPassword;
        System::Windows::Forms::TextBox^ txtUsername;
        System::Windows::Forms::TextBox^ txtPassword;
        System::Windows::Forms::Button^ btnLogin;

        void InitializeComponent() {
            this->lblUsername = gcnew Label();
            this->lblPassword = gcnew Label();
            this->txtUsername = gcnew TextBox();
            this->txtPassword = gcnew TextBox();
            this->btnLogin = gcnew Button();

            this->lblUsername->Text = "Username:";
            this->lblUsername->Location = Point(20, 20);

            this->txtUsername->Location = Point(120, 20);

            this->lblPassword->Text = "Password:";
            this->lblPassword->Location = Point(20, 55);

            this->txtPassword->Location = Point(120, 55);
            this->txtPassword->PasswordChar = '*';

            this->btnLogin->Text = "Login";
            this->btnLogin->Location = Point(120, 90);
            this->btnLogin->Click += gcnew EventHandler(this, &frmLogIn::btnLogin_Click);

            this->Text = "Academic Records System - Login";
            this->ClientSize = System::Drawing::Size(300, 160);
            this->Controls->Add(lblUsername);
            this->Controls->Add(txtUsername);
            this->Controls->Add(lblPassword);
            this->Controls->Add(txtPassword);
            this->Controls->Add(btnLogin);
        }

        // ASSUMPTION: a hard-coded admin/admin check. This is a placeholder —
        // a real submission should check against a Staff/Users table with at
        // least hashed passwords, not a literal string comparison.
        System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e) {
            if (txtUsername->Text == "admin" && txtPassword->Text == "admin") {
                frmMain^ main = gcnew frmMain();
                main->Show();
                this->Hide();
            }
            else {
                MessageBox::Show("Invalid username or password.");
            }
        }
    };
}