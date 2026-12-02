#pragma once
#include "FacultyData.h"

using namespace System;
using namespace System::Data;
using namespace System::Drawing;
using namespace System::Windows::Forms;

namespace VSSUARMS {
    public ref class frmFacultyDashboard : public System::Windows::Forms::Form {
    public:
        // Parameterless constructor is for Visual Studio Designer only.
        frmFacultyDashboard() { InitializeComponent(); }
        frmFacultyDashboard(UserSession^ session) {
            this->session = session;
            InitializeComponent();
        }
    protected:
        ~frmFacultyDashboard() { if (components) delete components; }
    private:
        System::ComponentModel::Container^ components;
        UserSession^ session;
        FacultyData^ data;
        bool loading;
        System::Windows::Forms::Panel^ pnlHeader;
        System::Windows::Forms::Label^ lblHeading;
        System::Windows::Forms::Label^ lblWelcome;
        System::Windows::Forms::Button^ btnLogout;
        System::Windows::Forms::Label^ lblOffering;
        System::Windows::Forms::ComboBox^ cmbOffering;
        System::Windows::Forms::Button^ btnRefresh;
        System::Windows::Forms::TabControl^ tabs;
        System::Windows::Forms::TabPage^ tabScores;
        System::Windows::Forms::TabPage^ tabAttendance;
        System::Windows::Forms::TabPage^ tabStudents;
        System::Windows::Forms::TabPage^ tabBio;
        System::Windows::Forms::Label^ lblScoreIntro;
        System::Windows::Forms::DataGridView^ gridScores;
        System::Windows::Forms::Label^ lblScore;
        System::Windows::Forms::NumericUpDown^ numScore;
        System::Windows::Forms::Label^ lblGrade;
        System::Windows::Forms::ComboBox^ cmbGrade;
        System::Windows::Forms::Button^ btnSaveGrade;
        System::Windows::Forms::Label^ lblGradeNote;
        System::Windows::Forms::Label^ lblAttendanceIntro;
        System::Windows::Forms::Label^ lblDate;
        System::Windows::Forms::DateTimePicker^ dtAttendance;
        System::Windows::Forms::DataGridView^ gridAttendance;
        System::Windows::Forms::Label^ lblAttendanceStatus;
        System::Windows::Forms::ComboBox^ cmbAttendance;
        System::Windows::Forms::Button^ btnSaveAttendance;
        System::Windows::Forms::Label^ lblStudentIntro;
        System::Windows::Forms::DataGridView^ gridStudents;
        System::Windows::Forms::Label^ lblBioTitle;
        System::Windows::Forms::TextBox^ txtBio;
        System::Windows::Forms::Label^ lblStatus;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            this->SuspendLayout();
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F);
            this->ClientSize = System::Drawing::Size(1040, 640);
            this->BackColor = System::Drawing::Color::FromArgb(248, 247, 244);
            this->pnlHeader = gcnew System::Windows::Forms::Panel();
            this->pnlHeader->Name = L"pnlHeader";
            this->pnlHeader->Location = System::Drawing::Point(0, 0);
            this->pnlHeader->Size = System::Drawing::Size(1040, 84);
            this->pnlHeader->BackColor = System::Drawing::Color::FromArgb(101, 29, 50);
            this->pnlHeader->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left | System::Windows::Forms::AnchorStyles::Right);
            this->lblHeading = gcnew System::Windows::Forms::Label();
            this->lblHeading->Name = L"lblHeading";
            this->lblHeading->Location = System::Drawing::Point(24, 8);
            this->lblHeading->Size = System::Drawing::Size(650, 36);
            this->lblHeading->Text = L"Faculty dashboard";
            this->lblHeading->Font = gcnew System::Drawing::Font(L"Segoe UI", 22.0F, System::Drawing::FontStyle::Bold);
            this->lblHeading->ForeColor = System::Drawing::Color::White;
            this->lblWelcome = gcnew System::Windows::Forms::Label();
            this->lblWelcome->Name = L"lblWelcome";
            this->lblWelcome->Location = System::Drawing::Point(24, 47);
            this->lblWelcome->Size = System::Drawing::Size(650, 26);
            this->lblWelcome->Text = L"Welcome";
            this->lblWelcome->Font = gcnew System::Drawing::Font(L"Segoe UI", 11.0F, System::Drawing::FontStyle::Regular);
            this->lblWelcome->ForeColor = System::Drawing::Color::White;
            this->btnLogout = gcnew System::Windows::Forms::Button();
            this->btnLogout->Name = L"btnLogout";
            this->btnLogout->Location = System::Drawing::Point(896, 22);
            this->btnLogout->Size = System::Drawing::Size(116, 39);
            this->btnLogout->Text = L"Log out";
            this->btnLogout->BackColor = System::Drawing::Color::White;
            this->btnLogout->ForeColor = System::Drawing::Color::FromArgb(101, 29, 50);
            this->btnLogout->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnLogout->UseVisualStyleBackColor = false;
            this->btnLogout->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->btnLogout->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::Logout_Click);
            this->btnLogout->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right);
            this->lblOffering = gcnew System::Windows::Forms::Label();
            this->lblOffering->Name = L"lblOffering";
            this->lblOffering->Location = System::Drawing::Point(24, 102);
            this->lblOffering->Size = System::Drawing::Size(145, 27);
            this->lblOffering->Text = L"Course offering";
            this->lblOffering->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->lblOffering->ForeColor = System::Drawing::Color::FromArgb(37, 40, 50);
            this->cmbOffering = gcnew System::Windows::Forms::ComboBox();
            this->cmbOffering->Name = L"cmbOffering";
            this->cmbOffering->Location = System::Drawing::Point(175, 100);
            this->cmbOffering->Size = System::Drawing::Size(570, 30);
            this->cmbOffering->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
            this->cmbOffering->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Regular);
            this->cmbOffering->SelectedIndexChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::OfferingChanged);
            this->btnRefresh = gcnew System::Windows::Forms::Button();
            this->btnRefresh->Name = L"btnRefresh";
            this->btnRefresh->Location = System::Drawing::Point(765, 98);
            this->btnRefresh->Size = System::Drawing::Size(120, 33);
            this->btnRefresh->Text = L"Refresh";
            this->btnRefresh->BackColor = System::Drawing::Color::White;
            this->btnRefresh->ForeColor = System::Drawing::Color::FromArgb(101, 29, 50);
            this->btnRefresh->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnRefresh->UseVisualStyleBackColor = false;
            this->btnRefresh->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->btnRefresh->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::Refresh_Click);
            this->tabs = gcnew System::Windows::Forms::TabControl();
            this->tabs->Name = L"tabs";
            this->tabs->Location = System::Drawing::Point(24, 145);
            this->tabs->Size = System::Drawing::Size(992, 452);
            this->tabs->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->tabs->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left | System::Windows::Forms::AnchorStyles::Right | System::Windows::Forms::AnchorStyles::Bottom);
            this->tabs->SelectedIndexChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::TabChanged);
            this->tabScores = gcnew System::Windows::Forms::TabPage();
            this->tabScores->Name = L"tabScores";
            this->tabScores->Text = L"Scores";
            this->tabScores->BackColor = System::Drawing::Color::White;
            this->tabScores->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Regular);
            this->tabAttendance = gcnew System::Windows::Forms::TabPage();
            this->tabAttendance->Name = L"tabAttendance";
            this->tabAttendance->Text = L"Attendance";
            this->tabAttendance->BackColor = System::Drawing::Color::White;
            this->tabAttendance->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Regular);
            this->tabStudents = gcnew System::Windows::Forms::TabPage();
            this->tabStudents->Name = L"tabStudents";
            this->tabStudents->Text = L"Students";
            this->tabStudents->BackColor = System::Drawing::Color::White;
            this->tabStudents->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Regular);
            this->tabBio = gcnew System::Windows::Forms::TabPage();
            this->tabBio->Name = L"tabBio";
            this->tabBio->Text = L"My bio";
            this->tabBio->BackColor = System::Drawing::Color::White;
            this->tabBio->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Regular);
            this->lblScoreIntro = gcnew System::Windows::Forms::Label();
            this->lblScoreIntro->Name = L"lblScoreIntro";
            this->lblScoreIntro->Location = System::Drawing::Point(16, 10);
            this->lblScoreIntro->Size = System::Drawing::Size(925, 25);
            this->lblScoreIntro->Text = L"Select a student, enter a final score and grade, then save.";
            this->lblScoreIntro->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Regular);
            this->lblScoreIntro->ForeColor = System::Drawing::Color::FromArgb(100, 105, 115);
            this->gridScores = gcnew System::Windows::Forms::DataGridView();
            this->gridScores->Name = L"gridScores";
            this->gridScores->Location = System::Drawing::Point(16, 46);
            this->gridScores->Size = System::Drawing::Size(950, 248);
            this->gridScores->ReadOnly = true;
            this->gridScores->AllowUserToAddRows = false;
            this->gridScores->AllowUserToDeleteRows = false;
            this->gridScores->AllowUserToResizeRows = false;
            this->gridScores->MultiSelect = false;
            this->gridScores->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            this->gridScores->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->gridScores->RowHeadersVisible = false;
            this->gridScores->BackgroundColor = System::Drawing::Color::White;
            this->gridScores->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->gridScores->EnableHeadersVisualStyles = false;
            this->gridScores->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left | System::Windows::Forms::AnchorStyles::Right | System::Windows::Forms::AnchorStyles::Bottom);
            this->gridScores->SelectionChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::GridSelectionChanged);
            this->lblScore = gcnew System::Windows::Forms::Label();
            this->lblScore->Name = L"lblScore";
            this->lblScore->Location = System::Drawing::Point(16, 310);
            this->lblScore->Size = System::Drawing::Size(83, 22);
            this->lblScore->Text = L"Score / 100";
            this->lblScore->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->lblScore->ForeColor = System::Drawing::Color::FromArgb(37, 40, 50);
            this->numScore = gcnew System::Windows::Forms::NumericUpDown();
            this->numScore->Name = L"numScore";
            this->numScore->Location = System::Drawing::Point(16, 337);
            this->numScore->Size = System::Drawing::Size(126, 30);
            this->numScore->DecimalPlaces = 2;
            this->numScore->Maximum = System::Decimal(100);
            this->numScore->Minimum = System::Decimal(0);
            this->numScore->Increment = System::Decimal(1);
            this->lblGrade = gcnew System::Windows::Forms::Label();
            this->lblGrade->Name = L"lblGrade";
            this->lblGrade->Location = System::Drawing::Point(160, 310);
            this->lblGrade->Size = System::Drawing::Size(116, 22);
            this->lblGrade->Text = L"Letter grade";
            this->lblGrade->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->lblGrade->ForeColor = System::Drawing::Color::FromArgb(37, 40, 50);
            this->cmbGrade = gcnew System::Windows::Forms::ComboBox();
            this->cmbGrade->Name = L"cmbGrade";
            this->cmbGrade->Location = System::Drawing::Point(160, 337);
            this->cmbGrade->Size = System::Drawing::Size(140, 30);
            this->cmbGrade->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
            this->cmbGrade->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Regular);
            this->btnSaveGrade = gcnew System::Windows::Forms::Button();
            this->btnSaveGrade->Name = L"btnSaveGrade";
            this->btnSaveGrade->Location = System::Drawing::Point(320, 329);
            this->btnSaveGrade->Size = System::Drawing::Size(190, 40);
            this->btnSaveGrade->Text = L"Save final grade";
            this->btnSaveGrade->BackColor = System::Drawing::Color::FromArgb(101, 29, 50);
            this->btnSaveGrade->ForeColor = System::Drawing::Color::White;
            this->btnSaveGrade->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnSaveGrade->UseVisualStyleBackColor = false;
            this->btnSaveGrade->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->btnSaveGrade->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::SaveGrade_Click);
            this->lblGradeNote = gcnew System::Windows::Forms::Label();
            this->lblGradeNote->Name = L"lblGradeNote";
            this->lblGradeNote->Location = System::Drawing::Point(16, 380);
            this->lblGradeNote->Size = System::Drawing::Size(950, 25);
            this->lblGradeNote->Text = L"Saving finalises the enrollment; GPA and transcript views update automatically.";
            this->lblGradeNote->Font = gcnew System::Drawing::Font(L"Segoe UI", 9.0F, System::Drawing::FontStyle::Regular);
            this->lblGradeNote->ForeColor = System::Drawing::Color::FromArgb(100, 105, 115);
            this->lblAttendanceIntro = gcnew System::Windows::Forms::Label();
            this->lblAttendanceIntro->Name = L"lblAttendanceIntro";
            this->lblAttendanceIntro->Location = System::Drawing::Point(16, 10);
            this->lblAttendanceIntro->Size = System::Drawing::Size(925, 25);
            this->lblAttendanceIntro->Text = L"Select the class date, then select a student to record attendance.";
            this->lblAttendanceIntro->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Regular);
            this->lblAttendanceIntro->ForeColor = System::Drawing::Color::FromArgb(100, 105, 115);
            this->lblDate = gcnew System::Windows::Forms::Label();
            this->lblDate->Name = L"lblDate";
            this->lblDate->Location = System::Drawing::Point(16, 49);
            this->lblDate->Size = System::Drawing::Size(75, 24);
            this->lblDate->Text = L"Date";
            this->lblDate->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->lblDate->ForeColor = System::Drawing::Color::FromArgb(37, 40, 50);
            this->dtAttendance = gcnew System::Windows::Forms::DateTimePicker();
            this->dtAttendance->Name = L"dtAttendance";
            this->dtAttendance->Location = System::Drawing::Point(94, 46);
            this->dtAttendance->Size = System::Drawing::Size(183, 30);
            this->dtAttendance->Format = System::Windows::Forms::DateTimePickerFormat::Short;
            this->dtAttendance->ValueChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::AttendanceDateChanged);
            this->gridAttendance = gcnew System::Windows::Forms::DataGridView();
            this->gridAttendance->Name = L"gridAttendance";
            this->gridAttendance->Location = System::Drawing::Point(16, 88);
            this->gridAttendance->Size = System::Drawing::Size(950, 217);
            this->gridAttendance->ReadOnly = true;
            this->gridAttendance->AllowUserToAddRows = false;
            this->gridAttendance->AllowUserToDeleteRows = false;
            this->gridAttendance->AllowUserToResizeRows = false;
            this->gridAttendance->MultiSelect = false;
            this->gridAttendance->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            this->gridAttendance->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->gridAttendance->RowHeadersVisible = false;
            this->gridAttendance->BackgroundColor = System::Drawing::Color::White;
            this->gridAttendance->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->gridAttendance->EnableHeadersVisualStyles = false;
            this->gridAttendance->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left | System::Windows::Forms::AnchorStyles::Right | System::Windows::Forms::AnchorStyles::Bottom);
            this->gridAttendance->SelectionChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::GridSelectionChanged);
            this->lblAttendanceStatus = gcnew System::Windows::Forms::Label();
            this->lblAttendanceStatus->Name = L"lblAttendanceStatus";
            this->lblAttendanceStatus->Location = System::Drawing::Point(16, 320);
            this->lblAttendanceStatus->Size = System::Drawing::Size(150, 22);
            this->lblAttendanceStatus->Text = L"Attendance status";
            this->lblAttendanceStatus->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->lblAttendanceStatus->ForeColor = System::Drawing::Color::FromArgb(37, 40, 50);
            this->cmbAttendance = gcnew System::Windows::Forms::ComboBox();
            this->cmbAttendance->Name = L"cmbAttendance";
            this->cmbAttendance->Location = System::Drawing::Point(16, 348);
            this->cmbAttendance->Size = System::Drawing::Size(170, 30);
            this->cmbAttendance->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
            this->cmbAttendance->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Regular);
            this->btnSaveAttendance = gcnew System::Windows::Forms::Button();
            this->btnSaveAttendance->Name = L"btnSaveAttendance";
            this->btnSaveAttendance->Location = System::Drawing::Point(206, 341);
            this->btnSaveAttendance->Size = System::Drawing::Size(190, 40);
            this->btnSaveAttendance->Text = L"Save attendance";
            this->btnSaveAttendance->BackColor = System::Drawing::Color::FromArgb(101, 29, 50);
            this->btnSaveAttendance->ForeColor = System::Drawing::Color::White;
            this->btnSaveAttendance->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnSaveAttendance->UseVisualStyleBackColor = false;
            this->btnSaveAttendance->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold);
            this->btnSaveAttendance->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::SaveAttendance_Click);
            this->lblStudentIntro = gcnew System::Windows::Forms::Label();
            this->lblStudentIntro->Name = L"lblStudentIntro";
            this->lblStudentIntro->Location = System::Drawing::Point(16, 10);
            this->lblStudentIntro->Size = System::Drawing::Size(925, 26);
            this->lblStudentIntro->Text = L"Enrolled students and their academic bios for the selected offering.";
            this->lblStudentIntro->Font = gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Regular);
            this->lblStudentIntro->ForeColor = System::Drawing::Color::FromArgb(100, 105, 115);
            this->gridStudents = gcnew System::Windows::Forms::DataGridView();
            this->gridStudents->Name = L"gridStudents";
            this->gridStudents->Location = System::Drawing::Point(16, 46);
            this->gridStudents->Size = System::Drawing::Size(950, 345);
            this->gridStudents->ReadOnly = true;
            this->gridStudents->AllowUserToAddRows = false;
            this->gridStudents->AllowUserToDeleteRows = false;
            this->gridStudents->AllowUserToResizeRows = false;
            this->gridStudents->MultiSelect = false;
            this->gridStudents->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            this->gridStudents->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->gridStudents->RowHeadersVisible = false;
            this->gridStudents->BackgroundColor = System::Drawing::Color::White;
            this->gridStudents->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->gridStudents->EnableHeadersVisualStyles = false;
            this->gridStudents->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left | System::Windows::Forms::AnchorStyles::Right | System::Windows::Forms::AnchorStyles::Bottom);
            this->gridStudents->SelectionChanged += gcnew System::EventHandler(this, &frmFacultyDashboard::GridSelectionChanged);
            this->lblBioTitle = gcnew System::Windows::Forms::Label();
            this->lblBioTitle->Name = L"lblBioTitle";
            this->lblBioTitle->Location = System::Drawing::Point(24, 18);
            this->lblBioTitle->Size = System::Drawing::Size(900, 36);
            this->lblBioTitle->Text = L"Faculty profile";
            this->lblBioTitle->Font = gcnew System::Drawing::Font(L"Segoe UI", 20.0F, System::Drawing::FontStyle::Bold);
            this->lblBioTitle->ForeColor = System::Drawing::Color::FromArgb(37, 40, 50);
            this->txtBio = gcnew System::Windows::Forms::TextBox();
            this->txtBio->Name = L"txtBio";
            this->txtBio->Location = System::Drawing::Point(24, 70);
            this->txtBio->Size = System::Drawing::Size(910, 300);
            this->txtBio->Multiline = true;
            this->txtBio->ReadOnly = true;
            this->txtBio->BorderStyle = System::Windows::Forms::BorderStyle::None;
            this->txtBio->BackColor = System::Drawing::Color::White;
            this->txtBio->ForeColor = System::Drawing::Color::FromArgb(37, 40, 50);
            this->txtBio->Font = gcnew System::Drawing::Font(L"Segoe UI", 12.0F, System::Drawing::FontStyle::Regular);
            this->txtBio->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
            this->txtBio->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left | System::Windows::Forms::AnchorStyles::Right | System::Windows::Forms::AnchorStyles::Bottom);
            this->lblStatus = gcnew System::Windows::Forms::Label();
            this->lblStatus->Name = L"lblStatus";
            this->lblStatus->Location = System::Drawing::Point(24, 606);
            this->lblStatus->Size = System::Drawing::Size(990, 25);
            this->lblStatus->Text = L"";
            this->lblStatus->Font = gcnew System::Drawing::Font(L"Segoe UI", 9.0F, System::Drawing::FontStyle::Regular);
            this->lblStatus->ForeColor = System::Drawing::Color::FromArgb(100, 105, 115);
            this->lblStatus->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left | System::Windows::Forms::AnchorStyles::Right);
            this->lblScore->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left);
            this->numScore->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left);
            this->lblGrade->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left);
            this->cmbGrade->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left);
            this->btnSaveGrade->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left);
            this->lblGradeNote->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left);
            this->lblAttendanceStatus->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left);
            this->cmbAttendance->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left);
            this->btnSaveAttendance->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left);
            this->Controls->Add(this->pnlHeader);
            this->pnlHeader->Controls->Add(this->lblHeading);
            this->pnlHeader->Controls->Add(this->lblWelcome);
            this->pnlHeader->Controls->Add(this->btnLogout);
            this->Controls->Add(this->lblOffering);
            this->Controls->Add(this->cmbOffering);
            this->Controls->Add(this->btnRefresh);
            this->Controls->Add(this->tabs);
            this->tabs->TabPages->Add(this->tabScores);
            this->tabs->TabPages->Add(this->tabAttendance);
            this->tabs->TabPages->Add(this->tabStudents);
            this->tabs->TabPages->Add(this->tabBio);
            this->tabScores->Controls->Add(this->lblScoreIntro);
            this->tabScores->Controls->Add(this->gridScores);
            this->tabScores->Controls->Add(this->lblScore);
            this->tabScores->Controls->Add(this->numScore);
            this->tabScores->Controls->Add(this->lblGrade);
            this->tabScores->Controls->Add(this->cmbGrade);
            this->tabScores->Controls->Add(this->btnSaveGrade);
            this->tabScores->Controls->Add(this->lblGradeNote);
            this->tabAttendance->Controls->Add(this->lblAttendanceIntro);
            this->tabAttendance->Controls->Add(this->lblDate);
            this->tabAttendance->Controls->Add(this->dtAttendance);
            this->tabAttendance->Controls->Add(this->gridAttendance);
            this->tabAttendance->Controls->Add(this->lblAttendanceStatus);
            this->tabAttendance->Controls->Add(this->cmbAttendance);
            this->tabAttendance->Controls->Add(this->btnSaveAttendance);
            this->tabStudents->Controls->Add(this->lblStudentIntro);
            this->tabStudents->Controls->Add(this->gridStudents);
            this->tabBio->Controls->Add(this->lblBioTitle);
            this->tabBio->Controls->Add(this->txtBio);
            this->Controls->Add(this->lblStatus);
            this->MinimumSize = System::Drawing::Size(1056, 679);
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
            this->Name = L"frmFacultyDashboard";
            this->Text = L"UARMS | Faculty dashboard";
            this->Load += gcnew System::EventHandler(this, &frmFacultyDashboard::Dashboard_Load);
            this->ResumeLayout(false);
        }
#pragma endregion

        void StyleGrid(DataGridView^ grid) {
            grid->ColumnHeadersDefaultCellStyle->BackColor = Color::FromArgb(101, 29, 50);
            grid->ColumnHeadersDefaultCellStyle->ForeColor = Color::White;
            grid->ColumnHeadersDefaultCellStyle->Font = gcnew System::Drawing::Font("Segoe UI", 10.0F, FontStyle::Bold);
            grid->DefaultCellStyle->SelectionBackColor = Color::FromArgb(235, 214, 222);
            grid->DefaultCellStyle->SelectionForeColor = Color::FromArgb(37, 40, 50);
            grid->AlternatingRowsDefaultCellStyle->BackColor = Color::FromArgb(248, 247, 244);
            grid->RowTemplate->Height = 30;
        }

        int OfferingID() {
            if (cmbOffering->SelectedValue == nullptr || dynamic_cast<DataRowView^>(cmbOffering->SelectedValue) != nullptr) return 0;
            return Convert::ToInt32(cmbOffering->SelectedValue);
        }

        int EnrollmentID(DataGridView^ grid) {
            if (grid->SelectedRows->Count == 0 || !grid->Columns->Contains("EnrollmentID")) return 0;
            Object^ value = grid->SelectedRows[0]->Cells["EnrollmentID"]->Value;
            return value == nullptr || Convert::IsDBNull(value) ? 0 : Convert::ToInt32(value);
        }

        String^ CellText(DataGridView^ grid, String^ column) {
            if (grid->SelectedRows->Count == 0 || !grid->Columns->Contains(column)) return "";
            Object^ value = grid->SelectedRows[0]->Cells[column]->Value;
            if (value == nullptr || Convert::IsDBNull(value)) return "";
            return value->ToString();
        }

        void BindGrid(DataGridView^ grid, DataTable^ table) {
            grid->DataSource = table;
            if (grid->Columns->Contains("EnrollmentID")) grid->Columns["EnrollmentID"]->Visible = false;
            grid->ClearSelection();
        }

        void LoadTab() {
            if (loading || data == nullptr) return;
            loading = true;
            try {
                try {
                    int id = OfferingID();
                    if (tabs->SelectedTab == tabBio) {
                        DataTable^ info = data->Bio();
                        txtBio->Clear();
                        if (info->Rows->Count > 0) {
                            DataRow^ r = info->Rows[0];
                            String^ dob = "Not recorded";
                            if (!Convert::IsDBNull(r["DOB"])) dob = Convert::ToDateTime(r["DOB"]).ToString("dd MMM yyyy");
                            txtBio->Text = "Name: " + r["FullName"]->ToString() + "\r\n\r\nStaff ID: " + r["StaffID"]->ToString() +
                                "\r\n\r\nRank: " + r["Rank"]->ToString() + "\r\n\r\nDepartment: " + r["Department"]->ToString() +
                                "\r\n\r\nEmail: " + r["Email"]->ToString() + "\r\n\r\nContact: " + r["Contact"]->ToString() +
                                "\r\n\r\nDate of birth: " + dob;
                        }
                        lblStatus->Text = "Faculty profile loaded.";
                    }
                    else if (id == 0) {
                        gridScores->DataSource = nullptr;
                        gridAttendance->DataSource = nullptr;
                        gridStudents->DataSource = nullptr;
                        lblStatus->Text = "No assigned course offerings.";
                    }
                    else if (tabs->SelectedTab == tabScores) {
                        BindGrid(gridScores, data->Scores(id));
                        numScore->Value = Decimal::Zero;
                        cmbGrade->SelectedIndex = -1;
                        lblStatus->Text = Convert::ToString(gridScores->Rows->Count) + " student(s) loaded.";
                    }
                    else if (tabs->SelectedTab == tabAttendance) {
                        BindGrid(gridAttendance, data->Attendance(id, dtAttendance->Value.Date));
                        cmbAttendance->SelectedIndex = -1;
                        lblStatus->Text = "Attendance for " + dtAttendance->Value.ToShortDateString();
                    }
                    else if (tabs->SelectedTab == tabStudents) {
                        BindGrid(gridStudents, data->Students(id));
                        lblStatus->Text = Convert::ToString(gridStudents->Rows->Count) + " student(s) loaded.";
                    }
                }
                catch (Exception^ ex) {
                    // Clear stale rows so they cannot be saved under a newly selected offering.
                    gridScores->DataSource = nullptr;
                    gridAttendance->DataSource = nullptr;
                    gridStudents->DataSource = nullptr;
                    txtBio->Clear();
                    lblStatus->Text = "Unable to load records.";
                    MessageBox::Show(ex->Message, "Database error");
                }
            }
            finally { loading = false; }
        }

        void Dashboard_Load(Object^ sender, EventArgs^ e) {
            if (session == nullptr) {
                // No database access in Designer or without a login session.
                if (!this->DesignMode) this->Close();
                return;
            }
            if (session->Role != "Faculty") { this->Close(); return; }
            lblWelcome->Text = "Welcome, " + session->FullName;
            StyleGrid(gridScores); StyleGrid(gridAttendance); StyleGrid(gridStudents);
            loading = true;
            try {
                try {
                    data = gcnew FacultyData(session);
                    dtAttendance->MaxDate = DateTime::Today;
                    cmbAttendance->Items->AddRange(gcnew array<Object^>{"Present", "Absent", "Late", "Excused"});
                    cmbGrade->DisplayMember = "Letter";
                    cmbGrade->ValueMember = "Letter";
                    cmbGrade->DataSource = data->GradeScale();
                    cmbGrade->SelectedIndex = -1;
                    cmbOffering->DisplayMember = "DisplayName";
                    cmbOffering->ValueMember = "OfferingID";
                    cmbOffering->DataSource = data->Offerings();
                }
                catch (Exception^ ex) {
                    lblStatus->Text = "Unable to load dashboard.";
                    MessageBox::Show(ex->Message, "Database error");
                }
            }
            finally { loading = false; }
            LoadTab();
        }

        void OfferingChanged(Object^ sender, EventArgs^ e) { LoadTab(); }
        void TabChanged(Object^ sender, EventArgs^ e) { LoadTab(); }
        void AttendanceDateChanged(Object^ sender, EventArgs^ e) { if (tabs->SelectedTab == tabAttendance) LoadTab(); }
        void Refresh_Click(Object^ sender, EventArgs^ e) { LoadTab(); }
        void Logout_Click(Object^ sender, EventArgs^ e) { this->Close(); }

        void GridSelectionChanged(Object^ sender, EventArgs^ e) {
            if (loading || data == nullptr) return;
            if (sender == gridScores && gridScores->SelectedRows->Count > 0 && gridScores->Columns->Contains("Score")) {
                Decimal score;
                numScore->Value = Decimal::TryParse(CellText(gridScores, "Score"), score) ? score : Decimal::Zero;
                cmbGrade->SelectedIndex = cmbGrade->FindStringExact(CellText(gridScores, "Letter"));
            }
            else if (sender == gridAttendance && gridAttendance->SelectedRows->Count > 0 && gridAttendance->Columns->Contains("AttendanceStatus")) {
                cmbAttendance->SelectedIndex = cmbAttendance->FindStringExact(CellText(gridAttendance, "AttendanceStatus"));
            }
        }

        void SaveGrade_Click(Object^ sender, EventArgs^ e) {
            if (data == nullptr || OfferingID() == 0 || EnrollmentID(gridScores) == 0 || cmbGrade->SelectedIndex < 0) {
                MessageBox::Show("Select a course, a student and a letter grade."); return;
            }
            if (MessageBox::Show("Save this final grade and mark enrollment as Completed?", "Confirm grade",
                MessageBoxButtons::YesNo, MessageBoxIcon::Question) != System::Windows::Forms::DialogResult::Yes) return;
            try {
                data->SaveGrade(OfferingID(), EnrollmentID(gridScores), numScore->Value, cmbGrade->Text);
                LoadTab();
                lblStatus->Text = "Final grade saved.";
            }
            catch (Exception^ ex) { MessageBox::Show(ex->Message, "Unable to save grade"); }
        }

        void SaveAttendance_Click(Object^ sender, EventArgs^ e) {
            if (data == nullptr || OfferingID() == 0 || EnrollmentID(gridAttendance) == 0 || cmbAttendance->SelectedIndex < 0) {
                MessageBox::Show("Select a course, a student and an attendance status."); return;
            }
            try {
                data->SaveAttendance(OfferingID(), EnrollmentID(gridAttendance), dtAttendance->Value.Date, cmbAttendance->Text);
                LoadTab();
                lblStatus->Text = "Attendance saved.";
            }
            catch (Exception^ ex) { MessageBox::Show(ex->Message, "Unable to save attendance"); }
        }
    };
}
