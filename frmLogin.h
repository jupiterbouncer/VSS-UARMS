#pragma once
#include "DBConnection.h"
#include "UserSession.h"
#include "frmFacultyDashboard.h"
#include "frmStudents.h"
#include "frmAdmin.h"
#include "Classes/Student.h"
#include "Classes/Faculty.h"
#include "Classes/Admin.h"

namespace VSSUARMS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Security::Cryptography;
	using namespace MySql::Data::MySqlClient;

	/// <summary>
	/// Summary for frmLogIn
	/// </summary>
	public ref class frmLogIn : public System::Windows::Forms::Form
	{
	private: System::Windows::Forms::Label^ lblWelcome;
	private: System::Windows::Forms::Label^ lblUsername;
	private: System::Windows::Forms::TextBox^ txtUsername;
	private: System::Windows::Forms::Label^ lblPassword;
	private: System::Windows::Forms::TextBox^ txtPassword;
	private: System::Windows::Forms::CheckBox^ chkShowPassword;
	private: System::Windows::Forms::Button^ btnLogin;

	public:
		frmLogIn(void)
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
		~frmLogIn()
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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmLogIn::typeid));
			this->lblWelcome = (gcnew System::Windows::Forms::Label());
			this->lblUsername = (gcnew System::Windows::Forms::Label());
			this->txtUsername = (gcnew System::Windows::Forms::TextBox());
			this->lblPassword = (gcnew System::Windows::Forms::Label());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->chkShowPassword = (gcnew System::Windows::Forms::CheckBox());
			this->btnLogin = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblWelcome
			// 
			this->lblWelcome->AutoSize = true;
			this->lblWelcome->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->lblWelcome->Location = System::Drawing::Point(24, 18);
			this->lblWelcome->Name = L"lblWelcome";
			this->lblWelcome->Size = System::Drawing::Size(75, 13);
			this->lblWelcome->TabIndex = 0;
			this->lblWelcome->Text = L"UARMS Login";
			// 
			// lblUsername
			// 
			this->lblUsername->AutoSize = true;
			this->lblUsername->Location = System::Drawing::Point(24, 64);
			this->lblUsername->Name = L"lblUsername";
			this->lblUsername->Size = System::Drawing::Size(55, 13);
			this->lblUsername->TabIndex = 1;
			this->lblUsername->Text = L"Username";
			// 
			// txtUsername
			// 
			this->txtUsername->Location = System::Drawing::Point(122, 61);
			this->txtUsername->MaxLength = 100;
			this->txtUsername->Name = L"txtUsername";
			this->txtUsername->Size = System::Drawing::Size(250, 20);
			this->txtUsername->TabIndex = 0;
			// 
			// lblPassword
			// 
			this->lblPassword->AutoSize = true;
			this->lblPassword->Location = System::Drawing::Point(24, 101);
			this->lblPassword->Name = L"lblPassword";
			this->lblPassword->Size = System::Drawing::Size(53, 13);
			this->lblPassword->TabIndex = 3;
			this->lblPassword->Text = L"Password";
			// 
			// txtPassword
			// 
			this->txtPassword->Location = System::Drawing::Point(122, 98);
			this->txtPassword->MaxLength = 256;
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->Size = System::Drawing::Size(250, 20);
			this->txtPassword->TabIndex = 1;
			this->txtPassword->UseSystemPasswordChar = true;
			// 
			// chkShowPassword
			// 
			this->chkShowPassword->Location = System::Drawing::Point(122, 132);
			this->chkShowPassword->Name = L"chkShowPassword";
			this->chkShowPassword->Size = System::Drawing::Size(250, 23);
			this->chkShowPassword->TabIndex = 2;
			this->chkShowPassword->Text = L"Show password";
			this->chkShowPassword->CheckedChanged += gcnew System::EventHandler(this, &frmLogIn::chkShowPassword_CheckedChanged);
			// 
			// btnLogin
			// 
			this->btnLogin->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnLogin->ForeColor = System::Drawing::Color::White;
			this->btnLogin->Location = System::Drawing::Point(122, 168);
			this->btnLogin->Name = L"btnLogin";
			this->btnLogin->Size = System::Drawing::Size(110, 32);
			this->btnLogin->TabIndex = 3;
			this->btnLogin->Text = L"Login";
			this->btnLogin->UseVisualStyleBackColor = false;
			this->btnLogin->Click += gcnew System::EventHandler(this, &frmLogIn::btnLogin_Click);
			// 
			// frmLogIn
			// 
			this->AcceptButton = this->btnLogin;
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
				static_cast<System::Int32>(static_cast<System::Byte>(244)));
			this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
			this->ClientSize = System::Drawing::Size(400, 218);
			this->Controls->Add(this->lblWelcome);
			this->Controls->Add(this->lblUsername);
			this->Controls->Add(this->txtUsername);
			this->Controls->Add(this->lblPassword);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->chkShowPassword);
			this->Controls->Add(this->btnLogin);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MaximizeBox = false;
			this->Name = L"frmLogIn";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS | Sign in";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private:
		static array<Byte>^ FromHex(String^ hex) {
			if (hex->Length % 2 != 0) throw gcnew FormatException();
			array<Byte>^ bytes = gcnew array<Byte>(hex->Length / 2);
			for (int i = 0; i < bytes->Length; i++)
				bytes[i] = Convert::ToByte(hex->Substring(i * 2, 2), 16);
			return bytes;
		}

		// Format used by database/seed_data.sql:
		// pbkdf2-sha256$iterations$salt_hex$hash_hex
		static bool VerifyPassword(String^ password, String^ storedHash) {
			try {
				array<String^>^ parts = storedHash->Split(gcnew array<Char>{ '$' });
				int iterations;
				if (parts->Length != 4 || parts[0] != "pbkdf2-sha256" ||
					!Int32::TryParse(parts[1], iterations) || iterations < 100000 || iterations > 2000000)
					return false;
				array<Byte>^ salt = FromHex(parts[2]);
				array<Byte>^ expected = FromHex(parts[3]);
				if (salt->Length < 16 || expected->Length != 32) return false;
				Rfc2898DeriveBytes^ kdf = gcnew Rfc2898DeriveBytes(password, salt, iterations, HashAlgorithmName::SHA256);
				array<Byte>^ actual;
				try { actual = kdf->GetBytes(expected->Length); }
				finally { delete kdf; }
				int difference = 0;
				for (int i = 0; i < expected->Length; i++) difference |= actual[i] ^ expected[i];
				return difference == 0;
			}
			catch (ArgumentException^) { return false; }
			catch (FormatException^) { return false; }
			catch (OverflowException^) { return false; }
		}
		UserSession^ Login(String^ username, String^ password)
		{
			MySqlConnection^ sqlConn = DBConnection::GetConnection();
			MySqlCommand^ sqlCmd = gcnew MySqlCommand();
			MySqlDataReader^ sqlDR = nullptr;
			UserSession^ session = nullptr;

			try {
				sqlConn->Open();
				sqlCmd->Connection = sqlConn;
				sqlCmd->CommandText =
					"SELECT p.ID, CONCAT(p.FirstName, ' ', p.LastName) AS FullName, "
					"p.Role, p.DOB, p.Contact, p.Email, u.PasswordHash, "
					"s.StudentID, s.YearGroup, s.ProgrammeID, "
					"f.StaffID AS FacultyStaffID, f.Rank, f.DepartmentID, "
					"a.StaffID AS AdminStaffID, a.Role AS AdminRole "
					"FROM Users u "
					"INNER JOIN Persons p ON p.ID = u.PersonID "
					"LEFT JOIN Students s ON s.ID = p.ID "
					"LEFT JOIN Faculty f ON f.ID = p.ID "
					"LEFT JOIN Admins a ON a.ID = p.ID "
					"WHERE u.Username = @username AND u.IsActive = 1 AND ("
					"(p.Role = 'Faculty' AND f.ID IS NOT NULL) OR "
					"(p.Role = 'Admin' AND a.ID IS NOT NULL) OR "
					"(p.Role = 'Student' AND s.ID IS NOT NULL "
					"AND s.Status <> 'Withdrawn'))";

				sqlCmd->Parameters->AddWithValue("@username", username);
				sqlDR = sqlCmd->ExecuteReader();

				if (sqlDR->Read()) {
					String^ hash = sqlDR["PasswordHash"]->ToString();

					if (!VerifyPassword(password, hash))
						return nullptr;

					int id = Convert::ToInt32(sqlDR["ID"]);
					String^ name = sqlDR["FullName"]->ToString();
					String^ role = sqlDR["Role"]->ToString();
					String^ contact = sqlDR["Contact"]->ToString();
					String^ email = sqlDR["Email"]->ToString();

					DateTime dob = DateTime::MinValue;

					if (!Convert::IsDBNull(sqlDR["DOB"]))
						dob = Convert::ToDateTime(sqlDR["DOB"]);

					UARMS::Person^ person = nullptr;

					if (role == "Student") {
						person = gcnew UARMS::Student(
							id, name, dob, contact, email,
							sqlDR["StudentID"]->ToString(),
							Convert::ToInt32(sqlDR["YearGroup"]),
							Convert::ToInt32(sqlDR["ProgrammeID"])
						);
					}
					else if (role == "Faculty") {
						person = gcnew UARMS::Faculty(
							id, name, dob, contact, email,
							sqlDR["FacultyStaffID"]->ToString(),
							sqlDR["Rank"]->ToString(),
							Convert::ToInt32(sqlDR["DepartmentID"])
						);
					}
					else if (role == "Admin") {
						person = gcnew UARMS::Admin(
							id, name, dob, contact, email,
							sqlDR["AdminStaffID"]->ToString(),
							sqlDR["AdminRole"]->ToString()
						);
					}

					if (person != nullptr)
						session = gcnew UserSession(person, role);
				}
			}
			finally {
				if (sqlDR != nullptr)
					sqlDR->Close();

				sqlConn->Close();
				delete sqlCmd;
				delete sqlConn;
			}

			return session;
		}

	private: System::Void chkShowPassword_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		txtPassword->UseSystemPasswordChar = !chkShowPassword->Checked;
	}

	private: System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ username = txtUsername->Text->Trim();
		String^ password = txtPassword->Text;

		if (username == "" || password == "") {
			MessageBox::Show("Enter username and password.");
			return;
		}

		UserSession^ session = nullptr;
		btnLogin->Enabled = false;
		try {
			session = Login(username, password);
		}
		catch (Exception^ ex) {
			btnLogin->Enabled = true;
			txtPassword->Clear();
			chkShowPassword->Checked = false;
			MessageBox::Show("Database connection error: " + ex->Message);
			return;
		}
		btnLogin->Enabled = true;
		txtPassword->Clear();
		chkShowPassword->Checked = false;

		if (session == nullptr) {
			MessageBox::Show("Invalid username or password, or inactive account.");
			txtPassword->Focus();
			return;
		}

		if (session->Role == "Faculty") {
			frmFacultyDashboard^ frmFaculty = gcnew frmFacultyDashboard(session);
			this->Hide();
			try {
				frmFaculty->ShowDialog();
			}
			finally {
				delete frmFaculty;
				this->Show();
			}
		}
		else if (session->Role == "Admin") {
			UARMS::frmAdmin^ frmAdministrator = gcnew UARMS::frmAdmin(session);
			this->Hide();

			try {
				frmAdministrator->ShowDialog();
			}
			finally {
				delete frmAdministrator;
				this->Show();
			}
		}
		else if (session->Role == "Student") {
			frmStudents^ frmStudent = gcnew frmStudents(session);
			this->Hide();

			try {
				frmStudent->ShowDialog();
			}
			finally {
				delete frmStudent;
				this->Show();
			}
		}
	}

	};
}
