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

    protected:
        ~frmLogIn() {
            if (components) {
                delete components;
            }
        }

    private:
        System::ComponentModel::Container^ components;
        System::Windows::Forms::Label^ lblUsername;
        System::Windows::Forms::TextBox^ txtUsername;
        System::Windows::Forms::Label^ lblPassword;
        System::Windows::Forms::TextBox^ txtPassword;
        System::Windows::Forms::Button^ btnLogin;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            this->lblUsername = (gcnew System::Windows::Forms::Label());
            this->txtUsername = (gcnew System::Windows::Forms::TextBox());
            this->lblPassword = (gcnew System::Windows::Forms::Label());
            this->txtPassword = (gcnew System::Windows::Forms::TextBox());
            this->btnLogin = (gcnew System::Windows::Forms::Button());
            this->SuspendLayout();
            //
            // lblUsername
            //
            this->lblUsername->Text = "Username:";
            this->lblUsername->Location = System::Drawing::Point(20, 20);
            this->lblUsername->Name = L"lblUsername";
            this->lblUsername->TabIndex = 0;
            //
            // txtUsername
            //
            this->txtUsername->Location = System::Drawing::Point(120, 20);
            this->txtUsername->Name = L"txtUsername";
            this->txtUsername->TabIndex = 1;
            //
            // lblPassword
            //
            this->lblPassword->Text = "Password:";
            this->lblPassword->Location = System::Drawing::Point(20, 55);
            this->lblPassword->Name = L"lblPassword";
            this->lblPassword->TabIndex = 2;
            //
            // txtPassword
            //
            this->txtPassword->Location = System::Drawing::Point(120, 55);
            this->txtPassword->PasswordChar = '*';
            this->txtPassword->Name = L"txtPassword";
            this->txtPassword->TabIndex = 3;
            //
            // btnLogin
            //
            this->btnLogin->Location = System::Drawing::Point(120, 90);
            this->btnLogin->Text = "Login";
            this->btnLogin->Name = L"btnLogin";
            this->btnLogin->TabIndex = 4;
            this->btnLogin->Click += gcnew System::EventHandler(this, &frmLogIn::btnLogin_Click);
            //
            // frmLogIn
            //
            this->ClientSize = System::Drawing::Size(300, 160);
            this->Controls->Add(this->lblUsername);
            this->Controls->Add(this->txtUsername);
            this->Controls->Add(this->lblPassword);
            this->Controls->Add(this->txtPassword);
            this->Controls->Add(this->btnLogin);
            this->Name = L"frmLogIn";
            this->Text = L"Academic Records System - Login";
            this->ResumeLayout(false);
            this->PerformLayout();
        }
#pragma endregion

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
