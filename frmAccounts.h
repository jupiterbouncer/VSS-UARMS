#pragma once
#include "DBConnection.h"
#include "UserSession.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace System::Drawing;
using namespace System::Data;
using namespace MySql::Data::MySqlClient;

namespace VSSUARMS {
    public ref class frmAccounts : public System::Windows::Forms::Form {
    public:
        frmAccounts() {
            InitializeComponent();
        }

        frmAccounts(UserSession^ session) {
            InitializeComponent();
            this->session = session;
        }

    protected:
        ~frmAccounts() {
            if (components) {
                delete components;
            }
        }

    private:
        System::ComponentModel::Container^ components;
        UserSession^ session;
        System::Windows::Forms::Label^ lblPerson;
        System::Windows::Forms::ComboBox^ cmbPerson;
        System::Windows::Forms::Label^ lblUsername;
        System::Windows::Forms::TextBox^ txtUsername;
        System::Windows::Forms::Label^ lblPassword;
        System::Windows::Forms::TextBox^ txtPassword;
        System::Windows::Forms::Button^ btnSave;
        System::Windows::Forms::Button^ btnRefresh;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmAccounts::typeid));
            this->lblPerson = (gcnew System::Windows::Forms::Label());
            this->cmbPerson = (gcnew System::Windows::Forms::ComboBox());
            this->lblUsername = (gcnew System::Windows::Forms::Label());
            this->txtUsername = (gcnew System::Windows::Forms::TextBox());
            this->lblPassword = (gcnew System::Windows::Forms::Label());
            this->txtPassword = (gcnew System::Windows::Forms::TextBox());
            this->btnSave = (gcnew System::Windows::Forms::Button());
            this->btnRefresh = (gcnew System::Windows::Forms::Button());
            this->SuspendLayout();
            // 
            // lblPerson
            // 
            this->lblPerson->AutoSize = true;
            this->lblPerson->Location = System::Drawing::Point(20, 20);
            this->lblPerson->Name = L"lblPerson";
            this->lblPerson->Size = System::Drawing::Size(53, 19);
            this->lblPerson->TabIndex = 0;
            this->lblPerson->Text = L"Person:";
            // 
            // cmbPerson
            // 
            this->cmbPerson->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
            this->cmbPerson->FormattingEnabled = true;
            this->cmbPerson->Location = System::Drawing::Point(140, 20);
            this->cmbPerson->Name = L"cmbPerson";
            this->cmbPerson->Size = System::Drawing::Size(370, 25);
            this->cmbPerson->TabIndex = 1;
            // 
            // lblUsername
            // 
            this->lblUsername->AutoSize = true;
            this->lblUsername->Location = System::Drawing::Point(20, 60);
            this->lblUsername->Name = L"lblUsername";
            this->lblUsername->Size = System::Drawing::Size(74, 19);
            this->lblUsername->TabIndex = 2;
            this->lblUsername->Text = L"Username:";
            // 
            // txtUsername
            // 
            this->txtUsername->Location = System::Drawing::Point(140, 60);
            this->txtUsername->MaxLength = 100;
            this->txtUsername->Name = L"txtUsername";
            this->txtUsername->Size = System::Drawing::Size(250, 25);
            this->txtUsername->TabIndex = 3;
            // 
            // lblPassword
            // 
            this->lblPassword->AutoSize = true;
            this->lblPassword->Location = System::Drawing::Point(20, 100);
            this->lblPassword->Name = L"lblPassword";
            this->lblPassword->Size = System::Drawing::Size(70, 19);
            this->lblPassword->TabIndex = 4;
            this->lblPassword->Text = L"Password:";
            // 
            // txtPassword
            // 
            this->txtPassword->Location = System::Drawing::Point(140, 100);
            this->txtPassword->MaxLength = 256;
            this->txtPassword->Name = L"txtPassword";
            this->txtPassword->Size = System::Drawing::Size(250, 25);
            this->txtPassword->TabIndex = 5;
            this->txtPassword->UseSystemPasswordChar = true;
            // 
            // btnSave
            // 
            this->btnSave->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->btnSave->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnSave->ForeColor = System::Drawing::Color::White;
            this->btnSave->Location = System::Drawing::Point(140, 145);
            this->btnSave->Name = L"btnSave";
            this->btnSave->Size = System::Drawing::Size(135, 32);
            this->btnSave->TabIndex = 6;
            this->btnSave->Text = L"Create account";
            this->btnSave->UseVisualStyleBackColor = false;
            this->btnSave->Click += gcnew System::EventHandler(this, &frmAccounts::btnSave_Click);
            // 
            // btnRefresh
            // 
            this->btnRefresh->Location = System::Drawing::Point(285, 145);
            this->btnRefresh->Name = L"btnRefresh";
            this->btnRefresh->Size = System::Drawing::Size(100, 32);
            this->btnRefresh->TabIndex = 7;
            this->btnRefresh->Text = L"Refresh";
            this->btnRefresh->Click += gcnew System::EventHandler(this, &frmAccounts::btnRefresh_Click);
            // 
            // frmAccounts
            // 
            this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->ClientSize = System::Drawing::Size(540, 205);
            this->Controls->Add(this->lblPerson);
            this->Controls->Add(this->cmbPerson);
            this->Controls->Add(this->lblUsername);
            this->Controls->Add(this->txtUsername);
            this->Controls->Add(this->lblPassword);
            this->Controls->Add(this->txtPassword);
            this->Controls->Add(this->btnSave);
            this->Controls->Add(this->btnRefresh);
            this->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
            this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
            this->Name = L"frmAccounts";
            this->Text = L"Create Account";
            this->Load += gcnew System::EventHandler(this, &frmAccounts::frmAccounts_Load);
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion

        // PasswordHash format used by database/seed_data.sql.
        String^ HashPassword(String^ password) {
            array<Byte>^ salt = gcnew array<Byte>(16);
            System::Security::Cryptography::RNGCryptoServiceProvider^ rng =
                gcnew System::Security::Cryptography::RNGCryptoServiceProvider();
            try {
                rng->GetBytes(salt);
            }
            finally {
                delete rng;
            }
            System::Security::Cryptography::Rfc2898DeriveBytes^ kdf =
                gcnew System::Security::Cryptography::Rfc2898DeriveBytes(password, salt, 600000,
                    System::Security::Cryptography::HashAlgorithmName::SHA256);
            array<Byte>^ hash;
            try {
                hash = kdf->GetBytes(32);
            }
            finally {
                delete kdf;
            }
            return "pbkdf2-sha256$600000$" + BitConverter::ToString(salt)->Replace("-", "")->ToLowerInvariant() +
                "$" + BitConverter::ToString(hash)->Replace("-", "")->ToLowerInvariant();
        }

        void LoadPersons() {
            if (session == nullptr || session->Role != "Admin")
                return;
            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            String^ query =
                "SELECT p.ID, CONCAT(p.FirstName, ' ', p.LastName, ' (', p.Role, ')') AS FullName "
                "FROM Persons p LEFT JOIN Users u ON u.PersonID = p.ID "
                "WHERE u.PersonID IS NULL AND ("
                "(p.Role = 'Student' AND EXISTS (SELECT 1 FROM Students s WHERE s.ID = p.ID AND s.Status <> 'Withdrawn')) OR "
                "(p.Role = 'Faculty' AND EXISTS (SELECT 1 FROM Faculty f WHERE f.ID = p.ID))) "
                "ORDER BY p.LastName, p.FirstName";
            MySqlDataAdapter^ sqlDA = gcnew MySqlDataAdapter(query, sqlConn);
            DataTable^ sqlDT = gcnew DataTable();
            try {
                sqlDA->Fill(sqlDT);
                cmbPerson->DisplayMember = "FullName";
                cmbPerson->ValueMember = "ID";
                cmbPerson->DataSource = sqlDT;
                cmbPerson->SelectedIndex = -1;
            }
            catch (Exception^ ex) {
                MessageBox::Show(ex->Message);
            }
            finally {
                sqlConn->Close();
                delete sqlDA;
                delete sqlConn;
            }
        }

        System::Void frmAccounts_Load(System::Object^ sender, System::EventArgs^ e) {
            if (session == nullptr || session->Role != "Admin") {
                if (!this->DesignMode)
                    this->Close();
                return;
            }
            LoadPersons();
        }

        System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
            if (session == nullptr || session->Role != "Admin")
                return;
            if (cmbPerson->SelectedIndex == -1 || txtUsername->Text->Trim() == "" || txtPassword->Text->Length < 8) {
                MessageBox::Show("Select a person, enter a username and a password of at least 8 characters.");
                return;
            }
            MySqlConnection^ sqlConn = DBConnection::GetConnection();
            MySqlCommand^ sqlCmd = gcnew MySqlCommand();
            try {
                String^ hash = HashPassword(txtPassword->Text);
                sqlConn->Open();
                sqlCmd->Connection = sqlConn;
                sqlCmd->CommandText =
                    "INSERT INTO Users (PersonID, Username, PasswordHash, IsActive) "
                    "SELECT p.ID, @username, @hash, 1 FROM Persons p WHERE p.ID = @id AND ("
                    "(p.Role = 'Student' AND EXISTS (SELECT 1 FROM Students s WHERE s.ID = p.ID AND s.Status <> 'Withdrawn')) OR "
                    "(p.Role = 'Faculty' AND EXISTS (SELECT 1 FROM Faculty f WHERE f.ID = p.ID)))";
                sqlCmd->Parameters->AddWithValue("@id", cmbPerson->SelectedValue);
                sqlCmd->Parameters->AddWithValue("@username", txtUsername->Text->Trim());
                sqlCmd->Parameters->AddWithValue("@hash", hash);
                if (sqlCmd->ExecuteNonQuery() == 0) {
                    MessageBox::Show("Person is not eligible for an account.");
                    return;
                }
            }
            catch (MySqlException^ ex) {
                if (ex->Number == 1062)
                    MessageBox::Show("Username or account already exists.");
                else
                    MessageBox::Show(ex->Message);
                return;
            }
            catch (Exception^ ex) {
                MessageBox::Show(ex->Message);
                return;
            }
            finally {
                txtPassword->Clear();
                sqlConn->Close();
                delete sqlCmd;
                delete sqlConn;
            }
            MessageBox::Show("Account created.");
            txtUsername->Clear();
            LoadPersons();
        }

        System::Void btnRefresh_Click(System::Object^ sender, System::EventArgs^ e) {
            LoadPersons();
        }
    };
}
