#pragma once
#include "DBConnection.h"
#include "UserSession.h"
#include "frmEnrollment.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace System::Drawing;
using namespace System::Data;
using namespace MySql::Data::MySqlClient;

namespace VSSUARMS {
    public ref class frmStudents : public System::Windows::Forms::Form {
    private:
        UserSession^ session;
    public:
        frmStudents() {
            InitializeComponent();
        }

        frmStudents(UserSession^ session) {
            InitializeComponent();
            this->session = session;

            lblWelcome->Text = "Welcome, " + session->FullName;
        }

    protected:
        ~frmStudents() {
            if (components) {
                delete components;
            }
        }
    private: System::Windows::Forms::Panel^ pnlSidebar;
    private: System::Windows::Forms::Panel^ pnlHeader;
    private: System::Windows::Forms::Panel^ pnlContent;
    private: System::Windows::Forms::Label^ lblBrand;
    private: System::Windows::Forms::Label^ lblPortal;
    private: System::Windows::Forms::Button^ btnOverview;
    private: System::Windows::Forms::Button^ btnTranscript;

    private: System::Windows::Forms::Button^ btnAttendance;
    private: System::Windows::Forms::Button^ btnGrades;
    private: System::Windows::Forms::Button^ btnBio;
    private: System::Windows::Forms::Button^ btnLogout;
    private: System::Windows::Forms::Label^ lblPageTitle;
    private: System::Windows::Forms::Label^ lblAcademicPeriod;

    private: System::Windows::Forms::Panel^ pnlHeaderAccent;
    private: System::Windows::Forms::Panel^ pnlOverview;
    private: System::Windows::Forms::Panel^ pnlWelcome;
    private: System::Windows::Forms::PictureBox^ picStudent;
    private: System::Windows::Forms::Panel^ pnlWelcomeAccent;
    private: System::Windows::Forms::Label^ lblStudentInfo;

    private: System::Windows::Forms::Label^ lblProgramme;

    private: System::Windows::Forms::Label^ lblWelcome;
    private: System::Windows::Forms::TableLayoutPanel^ tlpAcademicSummary;
    private: System::Windows::Forms::Panel^ pnlCGPA;
    private: System::Windows::Forms::Panel^ pnlCredits;
    private: System::Windows::Forms::Panel^ pnlAttendanceSummary;
    private: System::Windows::Forms::Label^ lblCGPAValue;
    private: System::Windows::Forms::Label^ lblCGPATitle;
    private: System::Windows::Forms::Label^ lblCGPADesc;
    private: System::Windows::Forms::Label^ lblCreditsDesc;

    private: System::Windows::Forms::Label^ lblCreditsValue;

    private: System::Windows::Forms::Label^ lblCreditsTitle;
    private: System::Windows::Forms::Label^ lblAttendanceDesc;
    private: System::Windows::Forms::Label^ lblAttendanceValue;

    private: System::Windows::Forms::Label^ lblAttendanceTitle;
    private: System::Windows::Forms::DataGridView^ dgvCurrentCourses;

    private: System::Windows::Forms::Label^ lblCurrentCourses;
    private: System::Windows::Forms::Panel^ pnlBio;
    private: System::Windows::Forms::Panel^ pnlProfileBanner;
    private: System::Windows::Forms::Label^ lblProfileID;
    private: System::Windows::Forms::Label^ lblProfileProgramme;
    private: System::Windows::Forms::Label^ lblProfileName;
    private: System::Windows::Forms::PictureBox^ picProfile;
    private: System::Windows::Forms::Panel^ pnlProfileAccent;
    private: System::Windows::Forms::Label^ lblProfileStatus;
    private: System::Windows::Forms::TableLayoutPanel^ tlpProfileDetails;
    private: System::Windows::Forms::Panel^ pnlPersonalInfo;
    private: System::Windows::Forms::Panel^ pnlAcademicInfo;
    private: System::Windows::Forms::Label^ lblAcademicHeading;
    private: System::Windows::Forms::Label^ lblFullNameTitle;

    private: System::Windows::Forms::Label^ lblPersonalHeading;
    private: System::Windows::Forms::Label^ lblFullNameValue;
    private: System::Windows::Forms::Label^ lblEmailTitle;

    private: System::Windows::Forms::Label^ lblDOBValue;
    private: System::Windows::Forms::Label^ lblDOBTitle;
    private: System::Windows::Forms::Label^ lblEmailValue;
    private: System::Windows::Forms::Label^ lblEnrollmentValue;
    private: System::Windows::Forms::Label^ lblEnrollmentTitle;

    private: System::Windows::Forms::Label^ lblProgrammeTitle;
    private: System::Windows::Forms::Label^ lblYearGroupValue;
    private: System::Windows::Forms::Label^ lblProgrammeValue;
    private: System::Windows::Forms::Label^ lblYearGroupTitle;
    private: System::Windows::Forms::Label^ lblDepartmentTitle;

    private: System::Windows::Forms::Label^ lblDepartmentValue;
    private: System::Windows::Forms::Label^ lblContactValue;
    private: System::Windows::Forms::Label^ lblContactTitle;
    private: System::Windows::Forms::Panel^ pnlPersonalAccent;
    private: System::Windows::Forms::Panel^ pnlAcademicAccent;
    private: System::Windows::Forms::Panel^ pnlGrades;
    private: System::Windows::Forms::Panel^ pnlGradesFilter;
    private: System::Windows::Forms::Label^ lblGradeYear;
    private: System::Windows::Forms::ComboBox^ cmbGradeSemester;
    private: System::Windows::Forms::Label^ lblGradeSemester;
private: System::Windows::Forms::ComboBox^ cmbGradeYear;
<<<<<<< HEAD
private: System::Windows::Forms::Button^ btnViewGrades;
private: System::Windows::Forms::TableLayoutPanel^ tlpGradesSummary;
private: System::Windows::Forms::Panel^ pnlEarnedCredits;
private: System::Windows::Forms::Label^ lblEarnedCreditsDesc;
private: System::Windows::Forms::Label^ lblEarnedCreditsValue;
private: System::Windows::Forms::Label^ lblEarnedCreditsTitle;
=======
private: System::Windows::Forms::Button^ btnRegistration;

>>>>>>> 017ec7a46ef4315d59db8078cb09975bedb3399a

private: System::Windows::Forms::Panel^ pnlAttemptedCredits;
private: System::Windows::Forms::Label^ lblAttemptedCreditsDesc;
private: System::Windows::Forms::Label^ lblAttemptedCreditsValue;

private: System::Windows::Forms::Label^ lblAttemptedCreditsTitle;

private: System::Windows::Forms::Panel^ pnlSemesterGPA;
private: System::Windows::Forms::Label^ lblSemesterGPADesc;
private: System::Windows::Forms::Label^ lblSemesterGPAValue;
private: System::Windows::Forms::Label^ lblSemesterGPATitle;
private: System::Windows::Forms::Label^ lblCourseResults;
private: System::Windows::Forms::DataGridView^ dgvGrades;
private: System::Windows::Forms::Panel^ pnlAttendance;
private: System::Windows::Forms::DataGridView^ dgvAttendance;
private: System::Windows::Forms::Label^ lblCourseAttendance;

private: System::Windows::Forms::TableLayoutPanel^ tlpAttendanceSummary;
private: System::Windows::Forms::Panel^ pnlClassesMissed;
private: System::Windows::Forms::Label^ lblClassesMissedDesc;
private: System::Windows::Forms::Label^ lblClassesMissedValue;
private: System::Windows::Forms::Label^ lblClassesMissedTitle;

private: System::Windows::Forms::Panel^ pnlClassesAttended;
private: System::Windows::Forms::Label^ lblClassesAttendedDesc;
private: System::Windows::Forms::Label^ lblClassesAttendedValue;
private: System::Windows::Forms::Label^ lblClassesAttendedTitle;

private: System::Windows::Forms::Panel^ pnlOverallAttendance;
private: System::Windows::Forms::Label^ lblOverallAttendanceDesc;
private: System::Windows::Forms::Label^ lblOverallAttendanceValue;
private: System::Windows::Forms::Label^ lblOverallAttendanceTitle;

private: System::Windows::Forms::Panel^ pnlAttendanceFilter;
private: System::Windows::Forms::Button^ btnViewAttendance;

private: System::Windows::Forms::ComboBox^ cmbAttendanceYear;
private: System::Windows::Forms::ComboBox^ cmbAttendanceSemester;
private: System::Windows::Forms::Label^ lblAttendanceSemester;
private: System::Windows::Forms::Label^ lblAttendanceYear;
private: System::Windows::Forms::Panel^ pnlTranscript;
private: System::Windows::Forms::Panel^ pnlTranscriptInfo;
private: System::Windows::Forms::Label^ lblTranscriptID;
private: System::Windows::Forms::Label^ lblTranscriptProgramme;
private: System::Windows::Forms::Label^ lblTranscriptName;

private: System::Windows::Forms::Panel^ pnlTranscriptAccent;
private: System::Windows::Forms::Label^ lblTranscriptNotice;
private: System::Windows::Forms::TableLayoutPanel^ tlpTranscriptSummary;
private: System::Windows::Forms::Panel^ pnlTranscriptEarned;
private: System::Windows::Forms::Label^ lblTranscriptEarnedDesc;
private: System::Windows::Forms::Label^ lblTranscriptEarnedValue;
private: System::Windows::Forms::Label^ lblTranscriptEarnedTitle;

private: System::Windows::Forms::Panel^ pnlTranscriptAttempted;
private: System::Windows::Forms::Label^ lblTranscriptAttemptedDesc;
private: System::Windows::Forms::Label^ lblTranscriptAttemptedValue;
private: System::Windows::Forms::Label^ lblTranscriptAttemptedTitle;

private: System::Windows::Forms::Panel^ pnlTranscriptCGPA;
private: System::Windows::Forms::Label^ lblTranscriptCGPADesc;
private: System::Windows::Forms::Label^ lblTranscriptCGPAValue;
private: System::Windows::Forms::Label^ lblTranscriptCGPATitle;
private: System::Windows::Forms::DataGridView^ dgvTranscript;
private: System::Windows::Forms::Label^ lblAcademicRecord;
private: System::Windows::Forms::Label^ lblTranscriptDisclaimer;

    protected:

    private:
        System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle25 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle26 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle27 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle28 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle29 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle30 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle31 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle32 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle33 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle34 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle35 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle36 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
            System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmStudents::typeid));
            this->pnlSidebar = (gcnew System::Windows::Forms::Panel());
            this->btnLogout = (gcnew System::Windows::Forms::Button());
            this->btnTranscript = (gcnew System::Windows::Forms::Button());
            this->btnAttendance = (gcnew System::Windows::Forms::Button());
            this->btnGrades = (gcnew System::Windows::Forms::Button());
            this->btnBio = (gcnew System::Windows::Forms::Button());
            this->btnOverview = (gcnew System::Windows::Forms::Button());
            this->lblPortal = (gcnew System::Windows::Forms::Label());
            this->lblBrand = (gcnew System::Windows::Forms::Label());
            this->pnlHeader = (gcnew System::Windows::Forms::Panel());
            this->pnlHeaderAccent = (gcnew System::Windows::Forms::Panel());
            this->lblAcademicPeriod = (gcnew System::Windows::Forms::Label());
            this->lblPageTitle = (gcnew System::Windows::Forms::Label());
            this->pnlContent = (gcnew System::Windows::Forms::Panel());
            this->pnlGrades = (gcnew System::Windows::Forms::Panel());
            this->pnlGradesFilter = (gcnew System::Windows::Forms::Panel());
            this->cmbGradeYear = (gcnew System::Windows::Forms::ComboBox());
            this->cmbGradeSemester = (gcnew System::Windows::Forms::ComboBox());
            this->lblGradeSemester = (gcnew System::Windows::Forms::Label());
            this->lblGradeYear = (gcnew System::Windows::Forms::Label());
            this->pnlBio = (gcnew System::Windows::Forms::Panel());
            this->tlpProfileDetails = (gcnew System::Windows::Forms::TableLayoutPanel());
            this->pnlAcademicInfo = (gcnew System::Windows::Forms::Panel());
            this->pnlAcademicAccent = (gcnew System::Windows::Forms::Panel());
            this->lblEnrollmentValue = (gcnew System::Windows::Forms::Label());
            this->lblAcademicHeading = (gcnew System::Windows::Forms::Label());
            this->lblEnrollmentTitle = (gcnew System::Windows::Forms::Label());
            this->lblProgrammeTitle = (gcnew System::Windows::Forms::Label());
            this->lblYearGroupValue = (gcnew System::Windows::Forms::Label());
            this->lblProgrammeValue = (gcnew System::Windows::Forms::Label());
            this->lblYearGroupTitle = (gcnew System::Windows::Forms::Label());
            this->lblDepartmentTitle = (gcnew System::Windows::Forms::Label());
            this->label5 = (gcnew System::Windows::Forms::Label());
            this->pnlPersonalInfo = (gcnew System::Windows::Forms::Panel());
            this->pnlPersonalAccent = (gcnew System::Windows::Forms::Panel());
            this->lblContactValue = (gcnew System::Windows::Forms::Label());
            this->lblContactTitle = (gcnew System::Windows::Forms::Label());
            this->lblEmailValue = (gcnew System::Windows::Forms::Label());
            this->lblEmailTitle = (gcnew System::Windows::Forms::Label());
            this->lblDOBValue = (gcnew System::Windows::Forms::Label());
            this->lblDOBTitle = (gcnew System::Windows::Forms::Label());
            this->lblFullNameValue = (gcnew System::Windows::Forms::Label());
            this->lblFullNameTitle = (gcnew System::Windows::Forms::Label());
            this->lblPersonalHeading = (gcnew System::Windows::Forms::Label());
            this->pnlProfileBanner = (gcnew System::Windows::Forms::Panel());
            this->lblProfileStatus = (gcnew System::Windows::Forms::Label());
            this->lblProfileID = (gcnew System::Windows::Forms::Label());
            this->lblProfileProgramme = (gcnew System::Windows::Forms::Label());
            this->lblProfileName = (gcnew System::Windows::Forms::Label());
            this->picProfile = (gcnew System::Windows::Forms::PictureBox());
            this->pnlProfileAccent = (gcnew System::Windows::Forms::Panel());
            this->pnlOverview = (gcnew System::Windows::Forms::Panel());
            this->dgvCurrentCourses = (gcnew System::Windows::Forms::DataGridView());
            this->lblCurrentCourses = (gcnew System::Windows::Forms::Label());
            this->tlpAcademicSummary = (gcnew System::Windows::Forms::TableLayoutPanel());
            this->pnlAttendanceSummary = (gcnew System::Windows::Forms::Panel());
            this->lblAttendanceDesc = (gcnew System::Windows::Forms::Label());
            this->lblAttendanceValue = (gcnew System::Windows::Forms::Label());
            this->lblAttendanceTitle = (gcnew System::Windows::Forms::Label());
            this->pnlCredits = (gcnew System::Windows::Forms::Panel());
            this->lblCreditsDesc = (gcnew System::Windows::Forms::Label());
            this->lblCreditsValue = (gcnew System::Windows::Forms::Label());
            this->lblCreditsTitle = (gcnew System::Windows::Forms::Label());
            this->pnlCGPA = (gcnew System::Windows::Forms::Panel());
            this->lblCGPADesc = (gcnew System::Windows::Forms::Label());
            this->lblCGPAValue = (gcnew System::Windows::Forms::Label());
            this->lblCGPATitle = (gcnew System::Windows::Forms::Label());
            this->pnlWelcome = (gcnew System::Windows::Forms::Panel());
            this->lblStudentInfo = (gcnew System::Windows::Forms::Label());
            this->lblProgramme = (gcnew System::Windows::Forms::Label());
            this->lblWelcome = (gcnew System::Windows::Forms::Label());
            this->picStudent = (gcnew System::Windows::Forms::PictureBox());
            this->pnlWelcomeAccent = (gcnew System::Windows::Forms::Panel());
<<<<<<< HEAD
            this->pnlTranscript = (gcnew System::Windows::Forms::Panel());
            this->lblTranscriptDisclaimer = (gcnew System::Windows::Forms::Label());
            this->dgvTranscript = (gcnew System::Windows::Forms::DataGridView());
            this->lblAcademicRecord = (gcnew System::Windows::Forms::Label());
            this->tlpTranscriptSummary = (gcnew System::Windows::Forms::TableLayoutPanel());
            this->pnlTranscriptEarned = (gcnew System::Windows::Forms::Panel());
            this->lblTranscriptEarnedDesc = (gcnew System::Windows::Forms::Label());
            this->lblTranscriptEarnedValue = (gcnew System::Windows::Forms::Label());
            this->lblTranscriptEarnedTitle = (gcnew System::Windows::Forms::Label());
            this->pnlTranscriptAttempted = (gcnew System::Windows::Forms::Panel());
            this->lblTranscriptAttemptedDesc = (gcnew System::Windows::Forms::Label());
            this->lblTranscriptAttemptedValue = (gcnew System::Windows::Forms::Label());
            this->lblTranscriptAttemptedTitle = (gcnew System::Windows::Forms::Label());
            this->pnlTranscriptCGPA = (gcnew System::Windows::Forms::Panel());
            this->lblTranscriptCGPADesc = (gcnew System::Windows::Forms::Label());
            this->lblTranscriptCGPAValue = (gcnew System::Windows::Forms::Label());
            this->lblTranscriptCGPATitle = (gcnew System::Windows::Forms::Label());
            this->pnlTranscriptInfo = (gcnew System::Windows::Forms::Panel());
            this->lblTranscriptNotice = (gcnew System::Windows::Forms::Label());
            this->lblTranscriptID = (gcnew System::Windows::Forms::Label());
            this->lblTranscriptProgramme = (gcnew System::Windows::Forms::Label());
            this->lblTranscriptName = (gcnew System::Windows::Forms::Label());
            this->pnlTranscriptAccent = (gcnew System::Windows::Forms::Panel());
            this->pnlAttendance = (gcnew System::Windows::Forms::Panel());
            this->dgvAttendance = (gcnew System::Windows::Forms::DataGridView());
            this->lblCourseAttendance = (gcnew System::Windows::Forms::Label());
            this->tlpAttendanceSummary = (gcnew System::Windows::Forms::TableLayoutPanel());
            this->pnlClassesMissed = (gcnew System::Windows::Forms::Panel());
            this->lblClassesMissedDesc = (gcnew System::Windows::Forms::Label());
            this->lblClassesMissedValue = (gcnew System::Windows::Forms::Label());
            this->lblClassesMissedTitle = (gcnew System::Windows::Forms::Label());
            this->pnlClassesAttended = (gcnew System::Windows::Forms::Panel());
            this->lblClassesAttendedDesc = (gcnew System::Windows::Forms::Label());
            this->lblClassesAttendedValue = (gcnew System::Windows::Forms::Label());
            this->lblClassesAttendedTitle = (gcnew System::Windows::Forms::Label());
            this->pnlOverallAttendance = (gcnew System::Windows::Forms::Panel());
            this->lblOverallAttendanceDesc = (gcnew System::Windows::Forms::Label());
            this->lblOverallAttendanceValue = (gcnew System::Windows::Forms::Label());
            this->lblOverallAttendanceTitle = (gcnew System::Windows::Forms::Label());
            this->pnlAttendanceFilter = (gcnew System::Windows::Forms::Panel());
            this->btnViewAttendance = (gcnew System::Windows::Forms::Button());
            this->cmbAttendanceYear = (gcnew System::Windows::Forms::ComboBox());
            this->cmbAttendanceSemester = (gcnew System::Windows::Forms::ComboBox());
            this->lblAttendanceSemester = (gcnew System::Windows::Forms::Label());
            this->lblAttendanceYear = (gcnew System::Windows::Forms::Label());
            this->pnlGrades = (gcnew System::Windows::Forms::Panel());
            this->dgvGrades = (gcnew System::Windows::Forms::DataGridView());
            this->lblCourseResults = (gcnew System::Windows::Forms::Label());
            this->tlpGradesSummary = (gcnew System::Windows::Forms::TableLayoutPanel());
            this->pnlEarnedCredits = (gcnew System::Windows::Forms::Panel());
            this->lblEarnedCreditsDesc = (gcnew System::Windows::Forms::Label());
            this->lblEarnedCreditsValue = (gcnew System::Windows::Forms::Label());
            this->lblEarnedCreditsTitle = (gcnew System::Windows::Forms::Label());
            this->pnlAttemptedCredits = (gcnew System::Windows::Forms::Panel());
            this->lblAttemptedCreditsDesc = (gcnew System::Windows::Forms::Label());
            this->lblAttemptedCreditsValue = (gcnew System::Windows::Forms::Label());
            this->lblAttemptedCreditsTitle = (gcnew System::Windows::Forms::Label());
            this->pnlSemesterGPA = (gcnew System::Windows::Forms::Panel());
            this->lblSemesterGPADesc = (gcnew System::Windows::Forms::Label());
            this->lblSemesterGPAValue = (gcnew System::Windows::Forms::Label());
            this->lblSemesterGPATitle = (gcnew System::Windows::Forms::Label());
            this->pnlGradesFilter = (gcnew System::Windows::Forms::Panel());
            this->btnViewGrades = (gcnew System::Windows::Forms::Button());
            this->cmbGradeYear = (gcnew System::Windows::Forms::ComboBox());
            this->cmbGradeSemester = (gcnew System::Windows::Forms::ComboBox());
            this->lblGradeSemester = (gcnew System::Windows::Forms::Label());
            this->lblGradeYear = (gcnew System::Windows::Forms::Label());
            this->pnlBio = (gcnew System::Windows::Forms::Panel());
            this->tlpProfileDetails = (gcnew System::Windows::Forms::TableLayoutPanel());
            this->pnlAcademicInfo = (gcnew System::Windows::Forms::Panel());
            this->pnlAcademicAccent = (gcnew System::Windows::Forms::Panel());
            this->lblEnrollmentValue = (gcnew System::Windows::Forms::Label());
            this->lblAcademicHeading = (gcnew System::Windows::Forms::Label());
            this->lblEnrollmentTitle = (gcnew System::Windows::Forms::Label());
            this->lblProgrammeTitle = (gcnew System::Windows::Forms::Label());
            this->lblYearGroupValue = (gcnew System::Windows::Forms::Label());
            this->lblProgrammeValue = (gcnew System::Windows::Forms::Label());
            this->lblYearGroupTitle = (gcnew System::Windows::Forms::Label());
            this->lblDepartmentTitle = (gcnew System::Windows::Forms::Label());
            this->lblDepartmentValue = (gcnew System::Windows::Forms::Label());
            this->pnlPersonalInfo = (gcnew System::Windows::Forms::Panel());
            this->pnlPersonalAccent = (gcnew System::Windows::Forms::Panel());
            this->lblContactValue = (gcnew System::Windows::Forms::Label());
            this->lblContactTitle = (gcnew System::Windows::Forms::Label());
            this->lblEmailValue = (gcnew System::Windows::Forms::Label());
            this->lblEmailTitle = (gcnew System::Windows::Forms::Label());
            this->lblDOBValue = (gcnew System::Windows::Forms::Label());
            this->lblDOBTitle = (gcnew System::Windows::Forms::Label());
            this->lblFullNameValue = (gcnew System::Windows::Forms::Label());
            this->lblFullNameTitle = (gcnew System::Windows::Forms::Label());
            this->lblPersonalHeading = (gcnew System::Windows::Forms::Label());
            this->pnlProfileBanner = (gcnew System::Windows::Forms::Panel());
            this->lblProfileStatus = (gcnew System::Windows::Forms::Label());
            this->lblProfileID = (gcnew System::Windows::Forms::Label());
            this->lblProfileProgramme = (gcnew System::Windows::Forms::Label());
            this->lblProfileName = (gcnew System::Windows::Forms::Label());
            this->picProfile = (gcnew System::Windows::Forms::PictureBox());
            this->pnlProfileAccent = (gcnew System::Windows::Forms::Panel());
=======
            this->btnRegistration = (gcnew System::Windows::Forms::Button());
>>>>>>> 017ec7a46ef4315d59db8078cb09975bedb3399a
            this->pnlSidebar->SuspendLayout();
            this->pnlHeader->SuspendLayout();
            this->pnlContent->SuspendLayout();
            this->pnlGrades->SuspendLayout();
            this->pnlGradesFilter->SuspendLayout();
            this->pnlBio->SuspendLayout();
            this->tlpProfileDetails->SuspendLayout();
            this->pnlAcademicInfo->SuspendLayout();
            this->pnlPersonalInfo->SuspendLayout();
            this->pnlProfileBanner->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picProfile))->BeginInit();
            this->pnlOverview->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvCurrentCourses))->BeginInit();
            this->tlpAcademicSummary->SuspendLayout();
            this->pnlAttendanceSummary->SuspendLayout();
            this->pnlCredits->SuspendLayout();
            this->pnlCGPA->SuspendLayout();
            this->pnlWelcome->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picStudent))->BeginInit();
<<<<<<< HEAD
            this->pnlTranscript->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvTranscript))->BeginInit();
            this->tlpTranscriptSummary->SuspendLayout();
            this->pnlTranscriptEarned->SuspendLayout();
            this->pnlTranscriptAttempted->SuspendLayout();
            this->pnlTranscriptCGPA->SuspendLayout();
            this->pnlTranscriptInfo->SuspendLayout();
            this->pnlAttendance->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvAttendance))->BeginInit();
            this->tlpAttendanceSummary->SuspendLayout();
            this->pnlClassesMissed->SuspendLayout();
            this->pnlClassesAttended->SuspendLayout();
            this->pnlOverallAttendance->SuspendLayout();
            this->pnlAttendanceFilter->SuspendLayout();
            this->pnlGrades->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvGrades))->BeginInit();
            this->tlpGradesSummary->SuspendLayout();
            this->pnlEarnedCredits->SuspendLayout();
            this->pnlAttemptedCredits->SuspendLayout();
            this->pnlSemesterGPA->SuspendLayout();
            this->pnlGradesFilter->SuspendLayout();
            this->pnlBio->SuspendLayout();
            this->tlpProfileDetails->SuspendLayout();
            this->pnlAcademicInfo->SuspendLayout();
            this->pnlPersonalInfo->SuspendLayout();
            this->pnlProfileBanner->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picProfile))->BeginInit();
=======
>>>>>>> 017ec7a46ef4315d59db8078cb09975bedb3399a
            this->SuspendLayout();
            // 
            // pnlSidebar
            // 
            this->pnlSidebar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->pnlSidebar->Controls->Add(this->btnRegistration);
            this->pnlSidebar->Controls->Add(this->btnLogout);
            this->pnlSidebar->Controls->Add(this->btnTranscript);
            this->pnlSidebar->Controls->Add(this->btnAttendance);
            this->pnlSidebar->Controls->Add(this->btnGrades);
            this->pnlSidebar->Controls->Add(this->btnBio);
            this->pnlSidebar->Controls->Add(this->btnOverview);
            this->pnlSidebar->Controls->Add(this->lblPortal);
            this->pnlSidebar->Controls->Add(this->lblBrand);
            this->pnlSidebar->Dock = System::Windows::Forms::DockStyle::Left;
            this->pnlSidebar->Location = System::Drawing::Point(0, 0);
            this->pnlSidebar->Name = L"pnlSidebar";
            this->pnlSidebar->Size = System::Drawing::Size(220, 749);
            this->pnlSidebar->TabIndex = 0;
            // 
            // btnLogout
            // 
            this->btnLogout->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
            this->btnLogout->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->btnLogout->Cursor = System::Windows::Forms::Cursors::Hand;
            this->btnLogout->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)),
                static_cast<System::Int32>(static_cast<System::Byte>(168)), static_cast<System::Int32>(static_cast<System::Byte>(85)));
            this->btnLogout->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnLogout->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->btnLogout->ForeColor = System::Drawing::Color::White;
            this->btnLogout->Location = System::Drawing::Point(21, 683);
            this->btnLogout->Name = L"btnLogout";
            this->btnLogout->Padding = System::Windows::Forms::Padding(35, 0, 0, 0);
            this->btnLogout->Size = System::Drawing::Size(193, 45);
            this->btnLogout->TabIndex = 7;
            this->btnLogout->Text = L"Log out";
            this->btnLogout->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->btnLogout->UseVisualStyleBackColor = false;
            this->btnLogout->Click += gcnew System::EventHandler(this, &frmStudents::btnLogout_Click);
            // 
            // btnTranscript
            // 
            this->btnTranscript->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->btnTranscript->Cursor = System::Windows::Forms::Cursors::Hand;
            this->btnTranscript->FlatAppearance->BorderSize = 0;
            this->btnTranscript->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnTranscript->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->btnTranscript->ForeColor = System::Drawing::Color::White;
            this->btnTranscript->Location = System::Drawing::Point(24, 436);
            this->btnTranscript->Name = L"btnTranscript";
            this->btnTranscript->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
            this->btnTranscript->Size = System::Drawing::Size(190, 45);
            this->btnTranscript->TabIndex = 6;
            this->btnTranscript->Text = L"Transcript";
            this->btnTranscript->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->btnTranscript->UseVisualStyleBackColor = false;
            this->btnTranscript->Click += gcnew System::EventHandler(this, &frmStudents::btnTranscript_Click);
            // 
            // btnAttendance
            // 
            this->btnAttendance->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->btnAttendance->Cursor = System::Windows::Forms::Cursors::Hand;
            this->btnAttendance->FlatAppearance->BorderSize = 0;
            this->btnAttendance->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnAttendance->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->btnAttendance->ForeColor = System::Drawing::Color::White;
            this->btnAttendance->Location = System::Drawing::Point(24, 357);
            this->btnAttendance->Name = L"btnAttendance";
            this->btnAttendance->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
            this->btnAttendance->Size = System::Drawing::Size(190, 45);
            this->btnAttendance->TabIndex = 5;
            this->btnAttendance->Text = L"Attendance";
            this->btnAttendance->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->btnAttendance->UseVisualStyleBackColor = false;
            this->btnAttendance->Click += gcnew System::EventHandler(this, &frmStudents::btnAttendance_Click);
            // 
            // btnGrades
            // 
            this->btnGrades->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->btnGrades->Cursor = System::Windows::Forms::Cursors::Hand;
            this->btnGrades->FlatAppearance->BorderSize = 0;
            this->btnGrades->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnGrades->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->btnGrades->ForeColor = System::Drawing::Color::White;
            this->btnGrades->Location = System::Drawing::Point(24, 279);
            this->btnGrades->Name = L"btnGrades";
            this->btnGrades->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
            this->btnGrades->Size = System::Drawing::Size(190, 45);
            this->btnGrades->TabIndex = 4;
            this->btnGrades->Text = L"My Grades";
            this->btnGrades->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->btnGrades->UseVisualStyleBackColor = false;
            this->btnGrades->Click += gcnew System::EventHandler(this, &frmStudents::btnGrades_Click);
            // 
            // btnBio
            // 
            this->btnBio->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->btnBio->Cursor = System::Windows::Forms::Cursors::Hand;
            this->btnBio->FlatAppearance->BorderSize = 0;
            this->btnBio->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnBio->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->btnBio->ForeColor = System::Drawing::Color::White;
            this->btnBio->Location = System::Drawing::Point(24, 205);
            this->btnBio->Name = L"btnBio";
            this->btnBio->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
            this->btnBio->Size = System::Drawing::Size(190, 45);
            this->btnBio->TabIndex = 3;
            this->btnBio->Text = L"My Profile";
            this->btnBio->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->btnBio->UseVisualStyleBackColor = false;
            this->btnBio->Click += gcnew System::EventHandler(this, &frmStudents::btnBio_Click);
            // 
            // btnOverview
            // 
            this->btnOverview->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(67)),
                static_cast<System::Int32>(static_cast<System::Byte>(88)));
            this->btnOverview->Cursor = System::Windows::Forms::Cursors::Hand;
            this->btnOverview->FlatAppearance->BorderSize = 0;
            this->btnOverview->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnOverview->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->btnOverview->ForeColor = System::Drawing::Color::White;
            this->btnOverview->Location = System::Drawing::Point(24, 133);
            this->btnOverview->Name = L"btnOverview";
            this->btnOverview->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
            this->btnOverview->Size = System::Drawing::Size(190, 45);
            this->btnOverview->TabIndex = 2;
            this->btnOverview->Text = L"Overview";
            this->btnOverview->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->btnOverview->UseVisualStyleBackColor = false;
            this->btnOverview->Click += gcnew System::EventHandler(this, &frmStudents::btnOverview_Click);
            // 
            // lblPortal
            // 
            this->lblPortal->AutoSize = true;
            this->lblPortal->BackColor = System::Drawing::Color::Transparent;
            this->lblPortal->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)), static_cast<System::Int32>(static_cast<System::Byte>(168)),
                static_cast<System::Int32>(static_cast<System::Byte>(85)));
            this->lblPortal->Location = System::Drawing::Point(25, 80);
            this->lblPortal->Name = L"lblPortal";
            this->lblPortal->Size = System::Drawing::Size(96, 19);
            this->lblPortal->TabIndex = 1;
            this->lblPortal->Text = L"Student Portal";
            // 
            // lblBrand
            // 
            this->lblBrand->AutoSize = true;
            this->lblBrand->BackColor = System::Drawing::Color::Transparent;
            this->lblBrand->Font = (gcnew System::Drawing::Font(L"Segoe UI", 20.14286F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblBrand->ForeColor = System::Drawing::Color::White;
            this->lblBrand->Location = System::Drawing::Point(20, 15);
            this->lblBrand->Name = L"lblBrand";
            this->lblBrand->Size = System::Drawing::Size(114, 37);
            this->lblBrand->TabIndex = 0;
            this->lblBrand->Text = L"UARMS";
            // 
            // pnlHeader
            // 
            this->pnlHeader->BackColor = System::Drawing::Color::White;
            this->pnlHeader->Controls->Add(this->pnlHeaderAccent);
            this->pnlHeader->Controls->Add(this->lblAcademicPeriod);
            this->pnlHeader->Controls->Add(this->lblPageTitle);
            this->pnlHeader->Dock = System::Windows::Forms::DockStyle::Top;
            this->pnlHeader->Location = System::Drawing::Point(220, 0);
            this->pnlHeader->Name = L"pnlHeader";
            this->pnlHeader->Size = System::Drawing::Size(1150, 112);
            this->pnlHeader->TabIndex = 1;
            // 
            // pnlHeaderAccent
            // 
            this->pnlHeaderAccent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)), static_cast<System::Int32>(static_cast<System::Byte>(168)),
                static_cast<System::Int32>(static_cast<System::Byte>(85)));
            this->pnlHeaderAccent->Dock = System::Windows::Forms::DockStyle::Bottom;
            this->pnlHeaderAccent->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)), static_cast<System::Int32>(static_cast<System::Byte>(168)),
                static_cast<System::Int32>(static_cast<System::Byte>(85)));
            this->pnlHeaderAccent->Location = System::Drawing::Point(0, 107);
            this->pnlHeaderAccent->Name = L"pnlHeaderAccent";
            this->pnlHeaderAccent->Size = System::Drawing::Size(1150, 5);
            this->pnlHeaderAccent->TabIndex = 2;
            // 
            // lblAcademicPeriod
            // 
            this->lblAcademicPeriod->AutoSize = true;
            this->lblAcademicPeriod->BackColor = System::Drawing::Color::Transparent;
            this->lblAcademicPeriod->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblAcademicPeriod->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblAcademicPeriod->Location = System::Drawing::Point(23, 67);
            this->lblAcademicPeriod->Name = L"lblAcademicPeriod";
            this->lblAcademicPeriod->Size = System::Drawing::Size(206, 15);
            this->lblAcademicPeriod->TabIndex = 1;
            this->lblAcademicPeriod->Text = L"Academic Year 2026/27- Fall Semester";
            // 
            // lblPageTitle
            // 
            this->lblPageTitle->AutoSize = true;
            this->lblPageTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblPageTitle->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
            this->lblPageTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.85714F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblPageTitle->Location = System::Drawing::Point(20, 15);
            this->lblPageTitle->Name = L"lblPageTitle";
            this->lblPageTitle->Size = System::Drawing::Size(201, 32);
            this->lblPageTitle->TabIndex = 0;
            this->lblPageTitle->Text = L"Student Overview";
            // 
            // pnlContent
            // 
            this->pnlContent->AutoScroll = true;
            this->pnlContent->Controls->Add(this->pnlOverview);
            this->pnlContent->Controls->Add(this->pnlTranscript);
            this->pnlContent->Controls->Add(this->pnlAttendance);
            this->pnlContent->Controls->Add(this->pnlGrades);
            this->pnlContent->Controls->Add(this->pnlBio);
            this->pnlContent->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlContent->Location = System::Drawing::Point(220, 112);
            this->pnlContent->Name = L"pnlContent";
            this->pnlContent->Size = System::Drawing::Size(1150, 637);
            this->pnlContent->TabIndex = 2;
            // 
            // pnlGrades
            // 
            this->pnlGrades->AutoScroll = true;
            this->pnlGrades->Controls->Add(this->pnlGradesFilter);
            this->pnlGrades->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlGrades->Location = System::Drawing::Point(0, 0);
            this->pnlGrades->Name = L"pnlGrades";
            this->pnlGrades->Size = System::Drawing::Size(1150, 637);
            this->pnlGrades->TabIndex = 2;
            // 
            // pnlGradesFilter
            // 
            this->pnlGradesFilter->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->pnlGradesFilter->BackColor = System::Drawing::Color::White;
            this->pnlGradesFilter->Controls->Add(this->cmbGradeYear);
            this->pnlGradesFilter->Controls->Add(this->cmbGradeSemester);
            this->pnlGradesFilter->Controls->Add(this->lblGradeSemester);
            this->pnlGradesFilter->Controls->Add(this->lblGradeYear);
            this->pnlGradesFilter->Location = System::Drawing::Point(20, 20);
            this->pnlGradesFilter->Name = L"pnlGradesFilter";
            this->pnlGradesFilter->Size = System::Drawing::Size(1130, 110);
            this->pnlGradesFilter->TabIndex = 0;
            // 
            // cmbGradeYear
            // 
            this->cmbGradeYear->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->cmbGradeYear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->cmbGradeYear->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->cmbGradeYear->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->cmbGradeYear->FormattingEnabled = true;
            this->cmbGradeYear->Location = System::Drawing::Point(20, 45);
            this->cmbGradeYear->Name = L"cmbGradeYear";
            this->cmbGradeYear->Size = System::Drawing::Size(230, 28);
            this->cmbGradeYear->TabIndex = 4;
            // 
            // cmbGradeSemester
            // 
            this->cmbGradeSemester->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
                static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->cmbGradeSemester->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->cmbGradeSemester->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->cmbGradeSemester->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->cmbGradeSemester->FormattingEnabled = true;
            this->cmbGradeSemester->Location = System::Drawing::Point(300, 45);
            this->cmbGradeSemester->Name = L"cmbGradeSemester";
            this->cmbGradeSemester->Size = System::Drawing::Size(200, 28);
            this->cmbGradeSemester->TabIndex = 3;
            // 
            // lblGradeSemester
            // 
            this->lblGradeSemester->AutoSize = true;
            this->lblGradeSemester->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblGradeSemester->Location = System::Drawing::Point(300, 10);
            this->lblGradeSemester->Name = L"lblGradeSemester";
            this->lblGradeSemester->Size = System::Drawing::Size(65, 19);
            this->lblGradeSemester->TabIndex = 2;
            this->lblGradeSemester->Text = L"Semester";
            // 
            // lblGradeYear
            // 
            this->lblGradeYear->AutoSize = true;
            this->lblGradeYear->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblGradeYear->Location = System::Drawing::Point(20, 10);
            this->lblGradeYear->Name = L"lblGradeYear";
            this->lblGradeYear->Size = System::Drawing::Size(97, 19);
            this->lblGradeYear->TabIndex = 1;
            this->lblGradeYear->Text = L"Academic Year";
            // 
            // pnlBio
            // 
            this->pnlBio->AutoScroll = true;
            this->pnlBio->Controls->Add(this->tlpProfileDetails);
            this->pnlBio->Controls->Add(this->pnlProfileBanner);
            this->pnlBio->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlBio->Location = System::Drawing::Point(0, 0);
            this->pnlBio->Name = L"pnlBio";
            this->pnlBio->Size = System::Drawing::Size(1150, 637);
            this->pnlBio->TabIndex = 1;
            this->pnlBio->Visible = false;
            // 
            // tlpProfileDetails
            // 
            this->tlpProfileDetails->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->tlpProfileDetails->ColumnCount = 2;
            this->tlpProfileDetails->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                50)));
            this->tlpProfileDetails->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                50)));
            this->tlpProfileDetails->Controls->Add(this->pnlAcademicInfo, 1, 0);
            this->tlpProfileDetails->Controls->Add(this->pnlPersonalInfo, 0, 0);
            this->tlpProfileDetails->GrowStyle = System::Windows::Forms::TableLayoutPanelGrowStyle::FixedSize;
            this->tlpProfileDetails->Location = System::Drawing::Point(20, 191);
            this->tlpProfileDetails->Name = L"tlpProfileDetails";
            this->tlpProfileDetails->RowCount = 1;
            this->tlpProfileDetails->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 50)));
            this->tlpProfileDetails->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 50)));
            this->tlpProfileDetails->Size = System::Drawing::Size(1130, 420);
            this->tlpProfileDetails->TabIndex = 2;
            this->tlpProfileDetails->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &frmStudents::tlpProfileDetails_Paint);
            // 
            // pnlAcademicInfo
            // 
            this->pnlAcademicInfo->BackColor = System::Drawing::Color::White;
            this->pnlAcademicInfo->Controls->Add(this->pnlAcademicAccent);
            this->pnlAcademicInfo->Controls->Add(this->lblEnrollmentValue);
            this->pnlAcademicInfo->Controls->Add(this->lblAcademicHeading);
            this->pnlAcademicInfo->Controls->Add(this->lblEnrollmentTitle);
            this->pnlAcademicInfo->Controls->Add(this->lblProgrammeTitle);
            this->pnlAcademicInfo->Controls->Add(this->lblYearGroupValue);
            this->pnlAcademicInfo->Controls->Add(this->lblProgrammeValue);
            this->pnlAcademicInfo->Controls->Add(this->lblYearGroupTitle);
            this->pnlAcademicInfo->Controls->Add(this->lblDepartmentTitle);
            this->pnlAcademicInfo->Controls->Add(this->label5);
            this->pnlAcademicInfo->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlAcademicInfo->Location = System::Drawing::Point(575, 0);
            this->pnlAcademicInfo->Margin = System::Windows::Forms::Padding(10, 0, 0, 0);
            this->pnlAcademicInfo->Name = L"pnlAcademicInfo";
            this->pnlAcademicInfo->Size = System::Drawing::Size(555, 420);
            this->pnlAcademicInfo->TabIndex = 1;
            // 
            // pnlAcademicAccent
            // 
            this->pnlAcademicAccent->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->pnlAcademicAccent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)),
                static_cast<System::Int32>(static_cast<System::Byte>(168)), static_cast<System::Int32>(static_cast<System::Byte>(85)));
            this->pnlAcademicAccent->Location = System::Drawing::Point(20, 70);
            this->pnlAcademicAccent->Name = L"pnlAcademicAccent";
            this->pnlAcademicAccent->Size = System::Drawing::Size(524, 5);
            this->pnlAcademicAccent->TabIndex = 17;
            this->pnlAcademicAccent->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &frmStudents::panel1_Paint_1);
            // 
            // lblEnrollmentValue
            // 
            this->lblEnrollmentValue->AutoSize = true;
            this->lblEnrollmentValue->BackColor = System::Drawing::Color::Transparent;
            this->lblEnrollmentValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblEnrollmentValue->Location = System::Drawing::Point(21, 365);
            this->lblEnrollmentValue->Name = L"lblEnrollmentValue";
            this->lblEnrollmentValue->Size = System::Drawing::Size(138, 20);
            this->lblEnrollmentValue->TabIndex = 16;
            this->lblEnrollmentValue->Text = L"02 September 2024";
            // 
            // lblAcademicHeading
            // 
            this->lblAcademicHeading->AutoSize = true;
            this->lblAcademicHeading->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.14286F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblAcademicHeading->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblAcademicHeading->Location = System::Drawing::Point(23, 25);
            this->lblAcademicHeading->Name = L"lblAcademicHeading";
            this->lblAcademicHeading->Size = System::Drawing::Size(210, 25);
            this->lblAcademicHeading->TabIndex = 1;
            this->lblAcademicHeading->Text = L"Academic Information";
            // 
            // lblEnrollmentTitle
            // 
            this->lblEnrollmentTitle->AutoSize = true;
            this->lblEnrollmentTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblEnrollmentTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblEnrollmentTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblEnrollmentTitle->Location = System::Drawing::Point(23, 335);
            this->lblEnrollmentTitle->Name = L"lblEnrollmentTitle";
            this->lblEnrollmentTitle->Size = System::Drawing::Size(92, 15);
            this->lblEnrollmentTitle->TabIndex = 15;
            this->lblEnrollmentTitle->Text = L"Enrollment Date";
            // 
            // lblProgrammeTitle
            // 
            this->lblProgrammeTitle->AutoSize = true;
            this->lblProgrammeTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblProgrammeTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblProgrammeTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblProgrammeTitle->Location = System::Drawing::Point(23, 75);
            this->lblProgrammeTitle->Name = L"lblProgrammeTitle";
            this->lblProgrammeTitle->Size = System::Drawing::Size(70, 15);
            this->lblProgrammeTitle->TabIndex = 9;
            this->lblProgrammeTitle->Text = L"Programme";
            this->lblProgrammeTitle->Click += gcnew System::EventHandler(this, &frmStudents::label8_Click);
            // 
            // lblYearGroupValue
            // 
            this->lblYearGroupValue->AutoSize = true;
            this->lblYearGroupValue->BackColor = System::Drawing::Color::Transparent;
            this->lblYearGroupValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblYearGroupValue->Location = System::Drawing::Point(21, 288);
            this->lblYearGroupValue->Name = L"lblYearGroupValue";
            this->lblYearGroupValue->Size = System::Drawing::Size(96, 20);
            this->lblYearGroupValue->TabIndex = 14;
            this->lblYearGroupValue->Text = L"Class of 2028";
            // 
            // lblProgrammeValue
            // 
            this->lblProgrammeValue->AutoSize = true;
            this->lblProgrammeValue->BackColor = System::Drawing::Color::Transparent;
            this->lblProgrammeValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblProgrammeValue->Location = System::Drawing::Point(17, 115);
            this->lblProgrammeValue->Name = L"lblProgrammeValue";
            this->lblProgrammeValue->Size = System::Drawing::Size(157, 20);
            this->lblProgrammeValue->TabIndex = 10;
            this->lblProgrammeValue->Text = L"BSc Computer Science";
            // 
            // lblYearGroupTitle
            // 
            this->lblYearGroupTitle->AutoSize = true;
            this->lblYearGroupTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblYearGroupTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblYearGroupTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblYearGroupTitle->Location = System::Drawing::Point(23, 258);
            this->lblYearGroupTitle->Name = L"lblYearGroupTitle";
            this->lblYearGroupTitle->Size = System::Drawing::Size(65, 15);
            this->lblYearGroupTitle->TabIndex = 13;
            this->lblYearGroupTitle->Text = L"Year Group";
            // 
            // lblDepartmentTitle
            // 
            this->lblDepartmentTitle->AutoSize = true;
            this->lblDepartmentTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblDepartmentTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblDepartmentTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblDepartmentTitle->Location = System::Drawing::Point(23, 171);
            this->lblDepartmentTitle->Name = L"lblDepartmentTitle";
            this->lblDepartmentTitle->Size = System::Drawing::Size(70, 15);
            this->lblDepartmentTitle->TabIndex = 11;
            this->lblDepartmentTitle->Text = L"Department";
            // 
            // label5
            // 
            this->label5->AutoSize = true;
            this->label5->BackColor = System::Drawing::Color::Transparent;
            this->label5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label5->Location = System::Drawing::Point(21, 201);
            this->label5->Name = L"label5";
            this->label5->Size = System::Drawing::Size(297, 20);
            this->label5->TabIndex = 12;
            this->label5->Text = L"Computer Science and Information Systems";
            // 
            // pnlPersonalInfo
            // 
            this->pnlPersonalInfo->BackColor = System::Drawing::Color::White;
            this->pnlPersonalInfo->Controls->Add(this->pnlPersonalAccent);
            this->pnlPersonalInfo->Controls->Add(this->lblContactValue);
            this->pnlPersonalInfo->Controls->Add(this->lblContactTitle);
            this->pnlPersonalInfo->Controls->Add(this->lblEmailValue);
            this->pnlPersonalInfo->Controls->Add(this->lblEmailTitle);
            this->pnlPersonalInfo->Controls->Add(this->lblDOBValue);
            this->pnlPersonalInfo->Controls->Add(this->lblDOBTitle);
            this->pnlPersonalInfo->Controls->Add(this->lblFullNameValue);
            this->pnlPersonalInfo->Controls->Add(this->lblFullNameTitle);
            this->pnlPersonalInfo->Controls->Add(this->lblPersonalHeading);
            this->pnlPersonalInfo->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlPersonalInfo->Location = System::Drawing::Point(0, 10);
            this->pnlPersonalInfo->Margin = System::Windows::Forms::Padding(0, 10, 0, 0);
            this->pnlPersonalInfo->Name = L"pnlPersonalInfo";
            this->pnlPersonalInfo->Size = System::Drawing::Size(565, 410);
            this->pnlPersonalInfo->TabIndex = 0;
            // 
            // pnlPersonalAccent
            // 
            this->pnlPersonalAccent->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->pnlPersonalAccent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)),
                static_cast<System::Int32>(static_cast<System::Byte>(168)), static_cast<System::Int32>(static_cast<System::Byte>(85)));
            this->pnlPersonalAccent->Location = System::Drawing::Point(20, 60);
            this->pnlPersonalAccent->Name = L"pnlPersonalAccent";
            this->pnlPersonalAccent->Size = System::Drawing::Size(525, 5);
            this->pnlPersonalAccent->TabIndex = 9;
            // 
            // lblContactValue
            // 
            this->lblContactValue->AutoSize = true;
            this->lblContactValue->BackColor = System::Drawing::Color::Transparent;
            this->lblContactValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblContactValue->Location = System::Drawing::Point(21, 355);
            this->lblContactValue->Name = L"lblContactValue";
            this->lblContactValue->Size = System::Drawing::Size(136, 20);
            this->lblContactValue->TabIndex = 8;
            this->lblContactValue->Text = L"+233 XX XXX XXXX";
            // 
            // lblContactTitle
            // 
            this->lblContactTitle->AutoSize = true;
            this->lblContactTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblContactTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblContactTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblContactTitle->Location = System::Drawing::Point(23, 325);
            this->lblContactTitle->Name = L"lblContactTitle";
            this->lblContactTitle->Size = System::Drawing::Size(96, 15);
            this->lblContactTitle->TabIndex = 7;
            this->lblContactTitle->Text = L"Contact Number";
            // 
            // lblEmailValue
            // 
            this->lblEmailValue->AutoSize = true;
            this->lblEmailValue->BackColor = System::Drawing::Color::Transparent;
            this->lblEmailValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblEmailValue->Location = System::Drawing::Point(21, 278);
            this->lblEmailValue->Name = L"lblEmailValue";
            this->lblEmailValue->Size = System::Drawing::Size(161, 20);
            this->lblEmailValue->TabIndex = 6;
            this->lblEmailValue->Text = L"student@example.com";
            // 
            // lblEmailTitle
            // 
            this->lblEmailTitle->AutoSize = true;
            this->lblEmailTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblEmailTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblEmailTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblEmailTitle->Location = System::Drawing::Point(23, 248);
            this->lblEmailTitle->Name = L"lblEmailTitle";
            this->lblEmailTitle->Size = System::Drawing::Size(81, 15);
            this->lblEmailTitle->TabIndex = 5;
            this->lblEmailTitle->Text = L"Email Address";
            this->lblEmailTitle->Click += gcnew System::EventHandler(this, &frmStudents::label1_Click);
            // 
            // lblDOBValue
            // 
            this->lblDOBValue->AutoSize = true;
            this->lblDOBValue->BackColor = System::Drawing::Color::Transparent;
            this->lblDOBValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblDOBValue->Location = System::Drawing::Point(21, 191);
            this->lblDOBValue->Name = L"lblDOBValue";
            this->lblDOBValue->Size = System::Drawing::Size(114, 20);
            this->lblDOBValue->TabIndex = 4;
            this->lblDOBValue->Text = L"01 January 2026";
            // 
            // lblDOBTitle
            // 
            this->lblDOBTitle->AutoSize = true;
            this->lblDOBTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblDOBTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblDOBTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblDOBTitle->Location = System::Drawing::Point(20, 161);
            this->lblDOBTitle->Name = L"lblDOBTitle";
            this->lblDOBTitle->Size = System::Drawing::Size(73, 15);
            this->lblDOBTitle->TabIndex = 3;
            this->lblDOBTitle->Text = L"Date of Birth";
            // 
            // lblFullNameValue
            // 
            this->lblFullNameValue->AutoSize = true;
            this->lblFullNameValue->BackColor = System::Drawing::Color::Transparent;
            this->lblFullNameValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblFullNameValue->Location = System::Drawing::Point(21, 105);
            this->lblFullNameValue->Name = L"lblFullNameValue";
            this->lblFullNameValue->Size = System::Drawing::Size(104, 20);
            this->lblFullNameValue->TabIndex = 2;
            this->lblFullNameValue->Text = L"Student Name";
            // 
            // lblFullNameTitle
            // 
            this->lblFullNameTitle->AutoSize = true;
            this->lblFullNameTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblFullNameTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblFullNameTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblFullNameTitle->Location = System::Drawing::Point(23, 75);
            this->lblFullNameTitle->Name = L"lblFullNameTitle";
            this->lblFullNameTitle->Size = System::Drawing::Size(61, 15);
            this->lblFullNameTitle->TabIndex = 1;
            this->lblFullNameTitle->Text = L"Full Name";
            // 
            // lblPersonalHeading
            // 
            this->lblPersonalHeading->AutoSize = true;
            this->lblPersonalHeading->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.14286F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblPersonalHeading->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblPersonalHeading->Location = System::Drawing::Point(20, 15);
            this->lblPersonalHeading->Name = L"lblPersonalHeading";
            this->lblPersonalHeading->Size = System::Drawing::Size(201, 25);
            this->lblPersonalHeading->TabIndex = 0;
            this->lblPersonalHeading->Text = L"Personal Information";
            // 
            // pnlProfileBanner
            // 
            this->pnlProfileBanner->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->pnlProfileBanner->AutoSize = true;
            this->pnlProfileBanner->BackColor = System::Drawing::Color::White;
            this->pnlProfileBanner->Controls->Add(this->lblProfileStatus);
            this->pnlProfileBanner->Controls->Add(this->lblProfileID);
            this->pnlProfileBanner->Controls->Add(this->lblProfileProgramme);
            this->pnlProfileBanner->Controls->Add(this->lblProfileName);
            this->pnlProfileBanner->Controls->Add(this->picProfile);
            this->pnlProfileBanner->Controls->Add(this->pnlProfileAccent);
            this->pnlProfileBanner->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->pnlProfileBanner->Location = System::Drawing::Point(20, 20);
            this->pnlProfileBanner->Name = L"pnlProfileBanner";
            this->pnlProfileBanner->Size = System::Drawing::Size(1461, 150);
            this->pnlProfileBanner->TabIndex = 1;
            // 
            // lblProfileStatus
            // 
            this->lblProfileStatus->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
            this->lblProfileStatus->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(230)),
                static_cast<System::Int32>(static_cast<System::Byte>(240)), static_cast<System::Int32>(static_cast<System::Byte>(232)));
            this->lblProfileStatus->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblProfileStatus->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(55)), static_cast<System::Int32>(static_cast<System::Byte>(105)),
                static_cast<System::Int32>(static_cast<System::Byte>(73)));
            this->lblProfileStatus->Location = System::Drawing::Point(1294, 25);
            this->lblProfileStatus->Name = L"lblProfileStatus";
            this->lblProfileStatus->Size = System::Drawing::Size(100, 35);
            this->lblProfileStatus->TabIndex = 5;
            this->lblProfileStatus->Text = L"Active";
            this->lblProfileStatus->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
            // 
            // lblProfileID
            // 
            this->lblProfileID->AutoSize = true;
            this->lblProfileID->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblProfileID->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblProfileID->Location = System::Drawing::Point(145, 109);
            this->lblProfileID->Name = L"lblProfileID";
            this->lblProfileID->Size = System::Drawing::Size(146, 19);
            this->lblProfileID->TabIndex = 4;
            this->lblProfileID->Text = L"Student ID: 00000000";
            // 
            // lblProfileProgramme
            // 
            this->lblProfileProgramme->AutoSize = true;
            this->lblProfileProgramme->Location = System::Drawing::Point(144, 72);
            this->lblProfileProgramme->Name = L"lblProfileProgramme";
            this->lblProfileProgramme->Size = System::Drawing::Size(157, 20);
            this->lblProfileProgramme->TabIndex = 3;
            this->lblProfileProgramme->Text = L"BSc Computer Science";
            // 
            // lblProfileName
            // 
            this->lblProfileName->AutoSize = true;
            this->lblProfileName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblProfileName->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblProfileName->Location = System::Drawing::Point(140, 15);
            this->lblProfileName->Name = L"lblProfileName";
            this->lblProfileName->Size = System::Drawing::Size(176, 32);
            this->lblProfileName->TabIndex = 2;
            this->lblProfileName->Text = L"Student Name";
            // 
            // picProfile
            // 
            this->picProfile->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->picProfile->Location = System::Drawing::Point(20, 25);
            this->picProfile->Name = L"picProfile";
            this->picProfile->Size = System::Drawing::Size(100, 100);
            this->picProfile->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
            this->picProfile->TabIndex = 1;
            this->picProfile->TabStop = false;
            // 
            // pnlProfileAccent
            // 
            this->pnlProfileAccent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)),
                static_cast<System::Int32>(static_cast<System::Byte>(168)), static_cast<System::Int32>(static_cast<System::Byte>(85)));
            this->pnlProfileAccent->Dock = System::Windows::Forms::DockStyle::Left;
            this->pnlProfileAccent->Location = System::Drawing::Point(0, 0);
            this->pnlProfileAccent->Name = L"pnlProfileAccent";
            this->pnlProfileAccent->Size = System::Drawing::Size(5, 150);
            this->pnlProfileAccent->TabIndex = 0;
            // 
            // pnlOverview
            // 
            this->pnlOverview->AutoScroll = true;
            this->pnlOverview->AutoSize = true;
            this->pnlOverview->Controls->Add(this->dgvCurrentCourses);
            this->pnlOverview->Controls->Add(this->lblCurrentCourses);
            this->pnlOverview->Controls->Add(this->tlpAcademicSummary);
            this->pnlOverview->Controls->Add(this->pnlWelcome);
            this->pnlOverview->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlOverview->Location = System::Drawing::Point(0, 0);
            this->pnlOverview->Name = L"pnlOverview";
            this->pnlOverview->Size = System::Drawing::Size(1150, 637);
            this->pnlOverview->TabIndex = 0;
            // 
            // dgvCurrentCourses
            // 
            this->dgvCurrentCourses->AllowUserToAddRows = false;
            this->dgvCurrentCourses->AllowUserToDeleteRows = false;
            this->dgvCurrentCourses->AllowUserToResizeColumns = false;
            dataGridViewCellStyle25->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
                static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->dgvCurrentCourses->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle25;
            this->dgvCurrentCourses->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
                | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->dgvCurrentCourses->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->dgvCurrentCourses->BackgroundColor = System::Drawing::Color::White;
            this->dgvCurrentCourses->BorderStyle = System::Windows::Forms::BorderStyle::None;
            this->dgvCurrentCourses->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::SingleHorizontal;
            this->dgvCurrentCourses->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
            dataGridViewCellStyle26->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
            dataGridViewCellStyle26->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle26->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            dataGridViewCellStyle26->ForeColor = System::Drawing::Color::White;
            dataGridViewCellStyle26->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle26->SelectionForeColor = System::Drawing::Color::White;
            dataGridViewCellStyle26->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
            this->dgvCurrentCourses->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle26;
            this->dgvCurrentCourses->ColumnHeadersHeight = 40;
            this->dgvCurrentCourses->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::DisableResizing;
            dataGridViewCellStyle27->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
            dataGridViewCellStyle27->BackColor = System::Drawing::Color::White;
            dataGridViewCellStyle27->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            dataGridViewCellStyle27->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)),
                static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle27->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(235)),
                static_cast<System::Int32>(static_cast<System::Byte>(220)), static_cast<System::Int32>(static_cast<System::Byte>(225)));
            dataGridViewCellStyle27->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)),
                static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle27->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
            this->dgvCurrentCourses->DefaultCellStyle = dataGridViewCellStyle27;
            this->dgvCurrentCourses->EnableHeadersVisualStyles = false;
            this->dgvCurrentCourses->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(230)),
                static_cast<System::Int32>(static_cast<System::Byte>(230)), static_cast<System::Int32>(static_cast<System::Byte>(230)));
            this->dgvCurrentCourses->Location = System::Drawing::Point(20, 400);
            this->dgvCurrentCourses->MultiSelect = false;
            this->dgvCurrentCourses->Name = L"dgvCurrentCourses";
            this->dgvCurrentCourses->ReadOnly = true;
            this->dgvCurrentCourses->RowHeadersVisible = false;
            this->dgvCurrentCourses->RowHeadersWidth = 72;
            this->dgvCurrentCourses->RowTemplate->Height = 35;
            this->dgvCurrentCourses->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            this->dgvCurrentCourses->Size = System::Drawing::Size(1094, 181);
            this->dgvCurrentCourses->TabIndex = 3;
            // 
            // lblCurrentCourses
            // 
            this->lblCurrentCourses->AutoSize = true;
            this->lblCurrentCourses->BackColor = System::Drawing::Color::Transparent;
            this->lblCurrentCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.14286F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblCurrentCourses->Location = System::Drawing::Point(20, 350);
            this->lblCurrentCourses->Name = L"lblCurrentCourses";
            this->lblCurrentCourses->Size = System::Drawing::Size(242, 25);
            this->lblCurrentCourses->TabIndex = 2;
            this->lblCurrentCourses->Text = L"Current Semester Courses";
            // 
            // tlpAcademicSummary
            // 
            this->tlpAcademicSummary->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->tlpAcademicSummary->ColumnCount = 3;
            this->tlpAcademicSummary->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                33.33F)));
            this->tlpAcademicSummary->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                33.33F)));
            this->tlpAcademicSummary->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                33.34F)));
            this->tlpAcademicSummary->Controls->Add(this->pnlAttendanceSummary, 2, 0);
            this->tlpAcademicSummary->Controls->Add(this->pnlCredits, 1, 0);
            this->tlpAcademicSummary->Controls->Add(this->pnlCGPA, 0, 0);
            this->tlpAcademicSummary->GrowStyle = System::Windows::Forms::TableLayoutPanelGrowStyle::FixedSize;
            this->tlpAcademicSummary->Location = System::Drawing::Point(20, 191);
            this->tlpAcademicSummary->Name = L"tlpAcademicSummary";
            this->tlpAcademicSummary->RowCount = 1;
            this->tlpAcademicSummary->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 100)));
            this->tlpAcademicSummary->Size = System::Drawing::Size(1094, 140);
            this->tlpAcademicSummary->TabIndex = 1;
            // 
            // pnlAttendanceSummary
            // 
            this->pnlAttendanceSummary->BackColor = System::Drawing::Color::White;
            this->pnlAttendanceSummary->Controls->Add(this->lblAttendanceDesc);
            this->pnlAttendanceSummary->Controls->Add(this->lblAttendanceValue);
            this->pnlAttendanceSummary->Controls->Add(this->lblAttendanceTitle);
            this->pnlAttendanceSummary->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlAttendanceSummary->Location = System::Drawing::Point(738, 0);
            this->pnlAttendanceSummary->Margin = System::Windows::Forms::Padding(10, 0, 0, 0);
            this->pnlAttendanceSummary->Name = L"pnlAttendanceSummary";
            this->pnlAttendanceSummary->Size = System::Drawing::Size(356, 140);
            this->pnlAttendanceSummary->TabIndex = 2;
            // 
            // lblAttendanceDesc
            // 
            this->lblAttendanceDesc->AutoSize = true;
            this->lblAttendanceDesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblAttendanceDesc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblAttendanceDesc->Location = System::Drawing::Point(15, 105);
            this->lblAttendanceDesc->Name = L"lblAttendanceDesc";
            this->lblAttendanceDesc->Size = System::Drawing::Size(98, 15);
            this->lblAttendanceDesc->TabIndex = 8;
            this->lblAttendanceDesc->Text = L"Current Semester";
            // 
            // lblAttendanceValue
            // 
            this->lblAttendanceValue->AutoSize = true;
            this->lblAttendanceValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.85714F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblAttendanceValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblAttendanceValue->Location = System::Drawing::Point(9, 42);
            this->lblAttendanceValue->Name = L"lblAttendanceValue";
            this->lblAttendanceValue->Size = System::Drawing::Size(78, 41);
            this->lblAttendanceValue->TabIndex = 7;
            this->lblAttendanceValue->Text = L"94%";
            // 
            // lblAttendanceTitle
            // 
            this->lblAttendanceTitle->AutoSize = true;
            this->lblAttendanceTitle->Location = System::Drawing::Point(15, 10);
            this->lblAttendanceTitle->Name = L"lblAttendanceTitle";
            this->lblAttendanceTitle->Size = System::Drawing::Size(79, 19);
            this->lblAttendanceTitle->TabIndex = 6;
            this->lblAttendanceTitle->Text = L"Attendance";
            // 
            // pnlCredits
            // 
            this->pnlCredits->BackColor = System::Drawing::Color::White;
            this->pnlCredits->Controls->Add(this->lblCreditsDesc);
            this->pnlCredits->Controls->Add(this->lblCreditsValue);
            this->pnlCredits->Controls->Add(this->lblCreditsTitle);
            this->pnlCredits->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlCredits->Location = System::Drawing::Point(369, 0);
            this->pnlCredits->Margin = System::Windows::Forms::Padding(5, 0, 5, 0);
            this->pnlCredits->Name = L"pnlCredits";
            this->pnlCredits->Size = System::Drawing::Size(354, 140);
            this->pnlCredits->TabIndex = 1;
            // 
            // lblCreditsDesc
            // 
            this->lblCreditsDesc->AutoSize = true;
            this->lblCreditsDesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblCreditsDesc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblCreditsDesc->Location = System::Drawing::Point(15, 105);
            this->lblCreditsDesc->Name = L"lblCreditsDesc";
            this->lblCreditsDesc->Size = System::Drawing::Size(106, 15);
            this->lblCreditsDesc->TabIndex = 5;
            this->lblCreditsDesc->Text = L"Completed Credits";
            // 
            // lblCreditsValue
            // 
            this->lblCreditsValue->AutoSize = true;
            this->lblCreditsValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.85714F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblCreditsValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblCreditsValue->Location = System::Drawing::Point(9, 42);
            this->lblCreditsValue->Name = L"lblCreditsValue";
            this->lblCreditsValue->Size = System::Drawing::Size(77, 41);
            this->lblCreditsValue->TabIndex = 4;
            this->lblCreditsValue->Text = L"18.5";
            // 
            // lblCreditsTitle
            // 
            this->lblCreditsTitle->AutoSize = true;
            this->lblCreditsTitle->Location = System::Drawing::Point(15, 10);
            this->lblCreditsTitle->Name = L"lblCreditsTitle";
            this->lblCreditsTitle->Size = System::Drawing::Size(98, 19);
            this->lblCreditsTitle->TabIndex = 3;
            this->lblCreditsTitle->Text = L"Earned Credits";
            // 
            // pnlCGPA
            // 
            this->pnlCGPA->BackColor = System::Drawing::Color::White;
            this->pnlCGPA->Controls->Add(this->lblCGPADesc);
            this->pnlCGPA->Controls->Add(this->lblCGPAValue);
            this->pnlCGPA->Controls->Add(this->lblCGPATitle);
            this->pnlCGPA->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlCGPA->Location = System::Drawing::Point(0, 0);
            this->pnlCGPA->Margin = System::Windows::Forms::Padding(0, 0, 10, 0);
            this->pnlCGPA->Name = L"pnlCGPA";
            this->pnlCGPA->Size = System::Drawing::Size(354, 140);
            this->pnlCGPA->TabIndex = 0;
            // 
            // lblCGPADesc
            // 
            this->lblCGPADesc->AutoSize = true;
            this->lblCGPADesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblCGPADesc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblCGPADesc->Location = System::Drawing::Point(15, 105);
            this->lblCGPADesc->Name = L"lblCGPADesc";
            this->lblCGPADesc->Size = System::Drawing::Size(65, 15);
            this->lblCGPADesc->TabIndex = 2;
            this->lblCGPADesc->Text = L"Out of 4.00";
            // 
            // lblCGPAValue
            // 
            this->lblCGPAValue->AutoSize = true;
            this->lblCGPAValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.85714F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblCGPAValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblCGPAValue->Location = System::Drawing::Point(9, 42);
            this->lblCGPAValue->Name = L"lblCGPAValue";
            this->lblCGPAValue->Size = System::Drawing::Size(77, 41);
            this->lblCGPAValue->TabIndex = 1;
            this->lblCGPAValue->Text = L"3.65";
            // 
            // lblCGPATitle
            // 
            this->lblCGPATitle->AutoSize = true;
            this->lblCGPATitle->Location = System::Drawing::Point(15, 10);
            this->lblCGPATitle->Name = L"lblCGPATitle";
            this->lblCGPATitle->Size = System::Drawing::Size(108, 19);
            this->lblCGPATitle->TabIndex = 0;
            this->lblCGPATitle->Text = L"Cumulative GPA";
            // 
            // pnlWelcome
            // 
            this->pnlWelcome->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->pnlWelcome->AutoSize = true;
            this->pnlWelcome->BackColor = System::Drawing::Color::White;
            this->pnlWelcome->Controls->Add(this->lblStudentInfo);
            this->pnlWelcome->Controls->Add(this->lblProgramme);
            this->pnlWelcome->Controls->Add(this->lblWelcome);
            this->pnlWelcome->Controls->Add(this->picStudent);
            this->pnlWelcome->Controls->Add(this->pnlWelcomeAccent);
            this->pnlWelcome->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->pnlWelcome->Location = System::Drawing::Point(20, 20);
            this->pnlWelcome->Name = L"pnlWelcome";
            this->pnlWelcome->Size = System::Drawing::Size(1094, 150);
            this->pnlWelcome->TabIndex = 0;
            // 
            // lblStudentInfo
            // 
            this->lblStudentInfo->AutoSize = true;
            this->lblStudentInfo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblStudentInfo->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblStudentInfo->Location = System::Drawing::Point(145, 109);
            this->lblStudentInfo->Name = L"lblStudentInfo";
            this->lblStudentInfo->Size = System::Drawing::Size(146, 19);
            this->lblStudentInfo->TabIndex = 4;
            this->lblStudentInfo->Text = L"Student ID: 00000000";
            // 
            // lblProgramme
            // 
            this->lblProgramme->AutoSize = true;
            this->lblProgramme->Location = System::Drawing::Point(144, 72);
            this->lblProgramme->Name = L"lblProgramme";
            this->lblProgramme->Size = System::Drawing::Size(157, 20);
            this->lblProgramme->TabIndex = 3;
            this->lblProgramme->Text = L"BSc Computer Science";
            // 
            // lblWelcome
            // 
            this->lblWelcome->AutoSize = true;
            this->lblWelcome->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblWelcome->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblWelcome->Location = System::Drawing::Point(140, 15);
            this->lblWelcome->Name = L"lblWelcome";
            this->lblWelcome->Size = System::Drawing::Size(229, 32);
            this->lblWelcome->TabIndex = 2;
            this->lblWelcome->Text = L"Welcome, Student!";
            // 
            // picStudent
            // 
            this->picStudent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->picStudent->Location = System::Drawing::Point(20, 25);
            this->picStudent->Name = L"picStudent";
            this->picStudent->Size = System::Drawing::Size(100, 100);
            this->picStudent->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
            this->picStudent->TabIndex = 1;
            this->picStudent->TabStop = false;
            // 
            // pnlWelcomeAccent
            // 
            this->pnlWelcomeAccent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)),
                static_cast<System::Int32>(static_cast<System::Byte>(168)), static_cast<System::Int32>(static_cast<System::Byte>(85)));
            this->pnlWelcomeAccent->Dock = System::Windows::Forms::DockStyle::Left;
            this->pnlWelcomeAccent->Location = System::Drawing::Point(0, 0);
            this->pnlWelcomeAccent->Name = L"pnlWelcomeAccent";
            this->pnlWelcomeAccent->Size = System::Drawing::Size(5, 150);
            this->pnlWelcomeAccent->TabIndex = 0;
            // 
<<<<<<< HEAD
            // pnlTranscript
            // 
            this->pnlTranscript->AutoScroll = true;
            this->pnlTranscript->Controls->Add(this->lblTranscriptDisclaimer);
            this->pnlTranscript->Controls->Add(this->dgvTranscript);
            this->pnlTranscript->Controls->Add(this->lblAcademicRecord);
            this->pnlTranscript->Controls->Add(this->tlpTranscriptSummary);
            this->pnlTranscript->Controls->Add(this->pnlTranscriptInfo);
            this->pnlTranscript->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlTranscript->Location = System::Drawing::Point(0, 0);
            this->pnlTranscript->Name = L"pnlTranscript";
            this->pnlTranscript->Size = System::Drawing::Size(1465, 716);
            this->pnlTranscript->TabIndex = 4;
            this->pnlTranscript->Visible = false;
            // 
            // lblTranscriptDisclaimer
            // 
            this->lblTranscriptDisclaimer->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
            this->lblTranscriptDisclaimer->AutoSize = true;
            this->lblTranscriptDisclaimer->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Italic, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblTranscriptDisclaimer->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblTranscriptDisclaimer->Location = System::Drawing::Point(230, 671);
            this->lblTranscriptDisclaimer->Name = L"lblTranscriptDisclaimer";
            this->lblTranscriptDisclaimer->Size = System::Drawing::Size(548, 30);
            this->lblTranscriptDisclaimer->TabIndex = 7;
            this->lblTranscriptDisclaimer->Text = L"For official transcripts, contact the university administration.";
            // 
            // dgvTranscript
            // 
            this->dgvTranscript->AllowUserToAddRows = false;
            this->dgvTranscript->AllowUserToDeleteRows = false;
            this->dgvTranscript->AllowUserToResizeColumns = false;
            dataGridViewCellStyle28->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
                static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->dgvTranscript->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle28;
            this->dgvTranscript->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
                | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->dgvTranscript->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->dgvTranscript->BackgroundColor = System::Drawing::Color::White;
            this->dgvTranscript->BorderStyle = System::Windows::Forms::BorderStyle::None;
            this->dgvTranscript->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::SingleHorizontal;
            this->dgvTranscript->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
            dataGridViewCellStyle29->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
            dataGridViewCellStyle29->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle29->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            dataGridViewCellStyle29->ForeColor = System::Drawing::Color::White;
            dataGridViewCellStyle29->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle29->SelectionForeColor = System::Drawing::Color::White;
            dataGridViewCellStyle29->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
            this->dgvTranscript->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle29;
            this->dgvTranscript->ColumnHeadersHeight = 40;
            this->dgvTranscript->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::DisableResizing;
            dataGridViewCellStyle30->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
            dataGridViewCellStyle30->BackColor = System::Drawing::Color::White;
            dataGridViewCellStyle30->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            dataGridViewCellStyle30->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)),
                static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle30->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(235)),
                static_cast<System::Int32>(static_cast<System::Byte>(220)), static_cast<System::Int32>(static_cast<System::Byte>(225)));
            dataGridViewCellStyle30->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)),
                static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle30->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
            this->dgvTranscript->DefaultCellStyle = dataGridViewCellStyle30;
            this->dgvTranscript->EnableHeadersVisualStyles = false;
            this->dgvTranscript->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(230)), static_cast<System::Int32>(static_cast<System::Byte>(230)),
                static_cast<System::Int32>(static_cast<System::Byte>(230)));
            this->dgvTranscript->Location = System::Drawing::Point(20, 380);
            this->dgvTranscript->MultiSelect = false;
            this->dgvTranscript->Name = L"dgvTranscript";
            this->dgvTranscript->ReadOnly = true;
            this->dgvTranscript->RowHeadersVisible = false;
            this->dgvTranscript->RowHeadersWidth = 72;
            this->dgvTranscript->RowTemplate->Height = 35;
            this->dgvTranscript->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            this->dgvTranscript->Size = System::Drawing::Size(1445, 250);
            this->dgvTranscript->TabIndex = 6;
            // 
            // lblAcademicRecord
            // 
            this->lblAcademicRecord->AutoSize = true;
            this->lblAcademicRecord->BackColor = System::Drawing::Color::Transparent;
            this->lblAcademicRecord->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.14286F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblAcademicRecord->Location = System::Drawing::Point(20, 330);
            this->lblAcademicRecord->Name = L"lblAcademicRecord";
            this->lblAcademicRecord->Size = System::Drawing::Size(294, 46);
            this->lblAcademicRecord->TabIndex = 5;
            this->lblAcademicRecord->Text = L"Academic Record";
            // 
            // tlpTranscriptSummary
            // 
            this->tlpTranscriptSummary->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->tlpTranscriptSummary->ColumnCount = 3;
            this->tlpTranscriptSummary->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                33.33F)));
            this->tlpTranscriptSummary->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                33.33F)));
            this->tlpTranscriptSummary->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                33.34F)));
            this->tlpTranscriptSummary->Controls->Add(this->pnlTranscriptEarned, 2, 0);
            this->tlpTranscriptSummary->Controls->Add(this->pnlTranscriptAttempted, 1, 0);
            this->tlpTranscriptSummary->Controls->Add(this->pnlTranscriptCGPA, 0, 0);
            this->tlpTranscriptSummary->GrowStyle = System::Windows::Forms::TableLayoutPanelGrowStyle::FixedSize;
            this->tlpTranscriptSummary->Location = System::Drawing::Point(20, 170);
            this->tlpTranscriptSummary->Name = L"tlpTranscriptSummary";
            this->tlpTranscriptSummary->RowCount = 1;
            this->tlpTranscriptSummary->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent,
                100)));
            this->tlpTranscriptSummary->Size = System::Drawing::Size(1445, 140);
            this->tlpTranscriptSummary->TabIndex = 3;
            // 
            // pnlTranscriptEarned
            // 
            this->pnlTranscriptEarned->BackColor = System::Drawing::Color::White;
            this->pnlTranscriptEarned->Controls->Add(this->lblTranscriptEarnedDesc);
            this->pnlTranscriptEarned->Controls->Add(this->lblTranscriptEarnedValue);
            this->pnlTranscriptEarned->Controls->Add(this->lblTranscriptEarnedTitle);
            this->pnlTranscriptEarned->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlTranscriptEarned->Location = System::Drawing::Point(972, 0);
            this->pnlTranscriptEarned->Margin = System::Windows::Forms::Padding(10, 0, 0, 0);
            this->pnlTranscriptEarned->Name = L"pnlTranscriptEarned";
            this->pnlTranscriptEarned->Size = System::Drawing::Size(473, 140);
            this->pnlTranscriptEarned->TabIndex = 2;
            // 
            // lblTranscriptEarnedDesc
            // 
            this->lblTranscriptEarnedDesc->AutoSize = true;
            this->lblTranscriptEarnedDesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblTranscriptEarnedDesc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblTranscriptEarnedDesc->Location = System::Drawing::Point(15, 105);
            this->lblTranscriptEarnedDesc->Name = L"lblTranscriptEarnedDesc";
            this->lblTranscriptEarnedDesc->Size = System::Drawing::Size(196, 30);
            this->lblTranscriptEarnedDesc->TabIndex = 8;
            this->lblTranscriptEarnedDesc->Text = L"Total Passed Credits";
            // 
            // lblTranscriptEarnedValue
            // 
            this->lblTranscriptEarnedValue->AutoSize = true;
            this->lblTranscriptEarnedValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.85714F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblTranscriptEarnedValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblTranscriptEarnedValue->Location = System::Drawing::Point(9, 42);
            this->lblTranscriptEarnedValue->Name = L"lblTranscriptEarnedValue";
            this->lblTranscriptEarnedValue->Size = System::Drawing::Size(130, 68);
            this->lblTranscriptEarnedValue->TabIndex = 7;
            this->lblTranscriptEarnedValue->Text = L"18.5";
            // 
            // lblTranscriptEarnedTitle
            // 
            this->lblTranscriptEarnedTitle->AutoSize = true;
            this->lblTranscriptEarnedTitle->Location = System::Drawing::Point(15, 10);
            this->lblTranscriptEarnedTitle->Name = L"lblTranscriptEarnedTitle";
            this->lblTranscriptEarnedTitle->Size = System::Drawing::Size(168, 32);
            this->lblTranscriptEarnedTitle->TabIndex = 6;
            this->lblTranscriptEarnedTitle->Text = L"Earned Credits";
            // 
            // pnlTranscriptAttempted
            // 
            this->pnlTranscriptAttempted->BackColor = System::Drawing::Color::White;
            this->pnlTranscriptAttempted->Controls->Add(this->lblTranscriptAttemptedDesc);
            this->pnlTranscriptAttempted->Controls->Add(this->lblTranscriptAttemptedValue);
            this->pnlTranscriptAttempted->Controls->Add(this->lblTranscriptAttemptedTitle);
            this->pnlTranscriptAttempted->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlTranscriptAttempted->Location = System::Drawing::Point(486, 0);
            this->pnlTranscriptAttempted->Margin = System::Windows::Forms::Padding(5, 0, 5, 0);
            this->pnlTranscriptAttempted->Name = L"pnlTranscriptAttempted";
            this->pnlTranscriptAttempted->Size = System::Drawing::Size(471, 140);
            this->pnlTranscriptAttempted->TabIndex = 1;
            // 
            // lblTranscriptAttemptedDesc
            // 
            this->lblTranscriptAttemptedDesc->AutoSize = true;
            this->lblTranscriptAttemptedDesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblTranscriptAttemptedDesc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblTranscriptAttemptedDesc->Location = System::Drawing::Point(15, 105);
            this->lblTranscriptAttemptedDesc->Name = L"lblTranscriptAttemptedDesc";
            this->lblTranscriptAttemptedDesc->Size = System::Drawing::Size(200, 30);
            this->lblTranscriptAttemptedDesc->TabIndex = 5;
            this->lblTranscriptAttemptedDesc->Text = L"Total Graded Credits";
            // 
            // lblTranscriptAttemptedValue
            // 
            this->lblTranscriptAttemptedValue->AutoSize = true;
            this->lblTranscriptAttemptedValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.85714F, System::Drawing::FontStyle::Bold,
                System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
            this->lblTranscriptAttemptedValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblTranscriptAttemptedValue->Location = System::Drawing::Point(9, 42);
            this->lblTranscriptAttemptedValue->Name = L"lblTranscriptAttemptedValue";
            this->lblTranscriptAttemptedValue->Size = System::Drawing::Size(130, 68);
            this->lblTranscriptAttemptedValue->TabIndex = 4;
            this->lblTranscriptAttemptedValue->Text = L"19.5";
            // 
            // lblTranscriptAttemptedTitle
            // 
            this->lblTranscriptAttemptedTitle->AutoSize = true;
            this->lblTranscriptAttemptedTitle->Location = System::Drawing::Point(15, 10);
            this->lblTranscriptAttemptedTitle->Name = L"lblTranscriptAttemptedTitle";
            this->lblTranscriptAttemptedTitle->Size = System::Drawing::Size(209, 32);
            this->lblTranscriptAttemptedTitle->TabIndex = 3;
            this->lblTranscriptAttemptedTitle->Text = L"Attempted Credits";
            // 
            // pnlTranscriptCGPA
            // 
            this->pnlTranscriptCGPA->BackColor = System::Drawing::Color::White;
            this->pnlTranscriptCGPA->Controls->Add(this->lblTranscriptCGPADesc);
            this->pnlTranscriptCGPA->Controls->Add(this->lblTranscriptCGPAValue);
            this->pnlTranscriptCGPA->Controls->Add(this->lblTranscriptCGPATitle);
            this->pnlTranscriptCGPA->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlTranscriptCGPA->Location = System::Drawing::Point(0, 0);
            this->pnlTranscriptCGPA->Margin = System::Windows::Forms::Padding(0, 0, 10, 0);
            this->pnlTranscriptCGPA->Name = L"pnlTranscriptCGPA";
            this->pnlTranscriptCGPA->Size = System::Drawing::Size(471, 140);
            this->pnlTranscriptCGPA->TabIndex = 0;
            // 
            // lblTranscriptCGPADesc
            // 
            this->lblTranscriptCGPADesc->AutoSize = true;
            this->lblTranscriptCGPADesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblTranscriptCGPADesc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblTranscriptCGPADesc->Location = System::Drawing::Point(15, 105);
            this->lblTranscriptCGPADesc->Name = L"lblTranscriptCGPADesc";
            this->lblTranscriptCGPADesc->Size = System::Drawing::Size(117, 30);
            this->lblTranscriptCGPADesc->TabIndex = 2;
            this->lblTranscriptCGPADesc->Text = L"Out of 4.00";
            // 
            // lblTranscriptCGPAValue
            // 
            this->lblTranscriptCGPAValue->AutoSize = true;
            this->lblTranscriptCGPAValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.85714F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblTranscriptCGPAValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblTranscriptCGPAValue->Location = System::Drawing::Point(9, 42);
            this->lblTranscriptCGPAValue->Name = L"lblTranscriptCGPAValue";
            this->lblTranscriptCGPAValue->Size = System::Drawing::Size(130, 68);
            this->lblTranscriptCGPAValue->TabIndex = 1;
            this->lblTranscriptCGPAValue->Text = L"3.65";
            // 
            // lblTranscriptCGPATitle
            // 
            this->lblTranscriptCGPATitle->AutoSize = true;
            this->lblTranscriptCGPATitle->Location = System::Drawing::Point(15, 10);
            this->lblTranscriptCGPATitle->Name = L"lblTranscriptCGPATitle";
            this->lblTranscriptCGPATitle->Size = System::Drawing::Size(184, 32);
            this->lblTranscriptCGPATitle->TabIndex = 0;
            this->lblTranscriptCGPATitle->Text = L"Cumulative GPA";
            // 
            // pnlTranscriptInfo
            // 
            this->pnlTranscriptInfo->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->pnlTranscriptInfo->Controls->Add(this->lblTranscriptNotice);
            this->pnlTranscriptInfo->Controls->Add(this->lblTranscriptID);
            this->pnlTranscriptInfo->Controls->Add(this->lblTranscriptProgramme);
            this->pnlTranscriptInfo->Controls->Add(this->lblTranscriptName);
            this->pnlTranscriptInfo->Controls->Add(this->pnlTranscriptAccent);
            this->pnlTranscriptInfo->Location = System::Drawing::Point(20, 20);
            this->pnlTranscriptInfo->Name = L"pnlTranscriptInfo";
            this->pnlTranscriptInfo->Size = System::Drawing::Size(1445, 130);
            this->pnlTranscriptInfo->TabIndex = 0;
            // 
            // lblTranscriptNotice
            // 
            this->lblTranscriptNotice->AutoSize = true;
            this->lblTranscriptNotice->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblTranscriptNotice->Location = System::Drawing::Point(1162, 10);
            this->lblTranscriptNotice->Name = L"lblTranscriptNotice";
            this->lblTranscriptNotice->Size = System::Drawing::Size(271, 30);
            this->lblTranscriptNotice->TabIndex = 4;
            this->lblTranscriptNotice->Text = L"UNOFFICIAL TRANSCRIPT";
            // 
            // lblTranscriptID
            // 
            this->lblTranscriptID->AutoSize = true;
            this->lblTranscriptID->Location = System::Drawing::Point(20, 95);
            this->lblTranscriptID->Name = L"lblTranscriptID";
            this->lblTranscriptID->Size = System::Drawing::Size(243, 32);
            this->lblTranscriptID->TabIndex = 3;
            this->lblTranscriptID->Text = L"Student ID: 00000000";
            // 
            // lblTranscriptProgramme
            // 
            this->lblTranscriptProgramme->AutoSize = true;
            this->lblTranscriptProgramme->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblTranscriptProgramme->Location = System::Drawing::Point(21, 58);
            this->lblTranscriptProgramme->Name = L"lblTranscriptProgramme";
            this->lblTranscriptProgramme->Size = System::Drawing::Size(279, 37);
            this->lblTranscriptProgramme->TabIndex = 2;
            this->lblTranscriptProgramme->Text = L"BSc Computer Science";
            // 
            // lblTranscriptName
            // 
            this->lblTranscriptName->AutoSize = true;
            this->lblTranscriptName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblTranscriptName->Location = System::Drawing::Point(18, 3);
            this->lblTranscriptName->Name = L"lblTranscriptName";
            this->lblTranscriptName->Size = System::Drawing::Size(308, 57);
            this->lblTranscriptName->TabIndex = 1;
            this->lblTranscriptName->Text = L"Student Name";
            // 
            // pnlTranscriptAccent
            // 
            this->pnlTranscriptAccent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)),
                static_cast<System::Int32>(static_cast<System::Byte>(168)), static_cast<System::Int32>(static_cast<System::Byte>(85)));
            this->pnlTranscriptAccent->Dock = System::Windows::Forms::DockStyle::Left;
            this->pnlTranscriptAccent->Location = System::Drawing::Point(0, 0);
            this->pnlTranscriptAccent->Name = L"pnlTranscriptAccent";
            this->pnlTranscriptAccent->Size = System::Drawing::Size(5, 130);
            this->pnlTranscriptAccent->TabIndex = 0;
            // 
            // pnlAttendance
            // 
            this->pnlAttendance->AutoScroll = true;
            this->pnlAttendance->Controls->Add(this->dgvAttendance);
            this->pnlAttendance->Controls->Add(this->lblCourseAttendance);
            this->pnlAttendance->Controls->Add(this->tlpAttendanceSummary);
            this->pnlAttendance->Controls->Add(this->pnlAttendanceFilter);
            this->pnlAttendance->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlAttendance->Location = System::Drawing::Point(0, 0);
            this->pnlAttendance->Name = L"pnlAttendance";
            this->pnlAttendance->Size = System::Drawing::Size(1465, 716);
            this->pnlAttendance->TabIndex = 3;
            this->pnlAttendance->Visible = false;
            // 
            // dgvAttendance
            // 
            this->dgvAttendance->AllowUserToAddRows = false;
            this->dgvAttendance->AllowUserToDeleteRows = false;
            this->dgvAttendance->AllowUserToResizeColumns = false;
            dataGridViewCellStyle31->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
                static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->dgvAttendance->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle31;
            this->dgvAttendance->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
                | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->dgvAttendance->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->dgvAttendance->BackgroundColor = System::Drawing::Color::White;
            this->dgvAttendance->BorderStyle = System::Windows::Forms::BorderStyle::None;
            this->dgvAttendance->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::SingleHorizontal;
            this->dgvAttendance->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
            dataGridViewCellStyle32->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
            dataGridViewCellStyle32->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle32->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            dataGridViewCellStyle32->ForeColor = System::Drawing::Color::White;
            dataGridViewCellStyle32->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle32->SelectionForeColor = System::Drawing::Color::White;
            dataGridViewCellStyle32->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
            this->dgvAttendance->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle32;
            this->dgvAttendance->ColumnHeadersHeight = 40;
            this->dgvAttendance->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::DisableResizing;
            dataGridViewCellStyle33->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
            dataGridViewCellStyle33->BackColor = System::Drawing::Color::White;
            dataGridViewCellStyle33->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            dataGridViewCellStyle33->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)),
                static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle33->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(235)),
                static_cast<System::Int32>(static_cast<System::Byte>(220)), static_cast<System::Int32>(static_cast<System::Byte>(225)));
            dataGridViewCellStyle33->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)),
                static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle33->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
            this->dgvAttendance->DefaultCellStyle = dataGridViewCellStyle33;
            this->dgvAttendance->EnableHeadersVisualStyles = false;
            this->dgvAttendance->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(230)), static_cast<System::Int32>(static_cast<System::Byte>(230)),
                static_cast<System::Int32>(static_cast<System::Byte>(230)));
            this->dgvAttendance->Location = System::Drawing::Point(20, 360);
            this->dgvAttendance->MultiSelect = false;
            this->dgvAttendance->Name = L"dgvAttendance";
            this->dgvAttendance->ReadOnly = true;
            this->dgvAttendance->RowHeadersVisible = false;
            this->dgvAttendance->RowHeadersWidth = 72;
            this->dgvAttendance->RowTemplate->Height = 35;
            this->dgvAttendance->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            this->dgvAttendance->Size = System::Drawing::Size(1445, 260);
            this->dgvAttendance->TabIndex = 4;
            // 
            // lblCourseAttendance
            // 
            this->lblCourseAttendance->AutoSize = true;
            this->lblCourseAttendance->BackColor = System::Drawing::Color::Transparent;
            this->lblCourseAttendance->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.14286F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblCourseAttendance->Location = System::Drawing::Point(20, 310);
            this->lblCourseAttendance->Name = L"lblCourseAttendance";
            this->lblCourseAttendance->Size = System::Drawing::Size(321, 46);
            this->lblCourseAttendance->TabIndex = 3;
            this->lblCourseAttendance->Text = L"Course Attendance";
            // 
            // tlpAttendanceSummary
            // 
            this->tlpAttendanceSummary->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->tlpAttendanceSummary->ColumnCount = 3;
            this->tlpAttendanceSummary->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                33.33F)));
            this->tlpAttendanceSummary->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                33.33F)));
            this->tlpAttendanceSummary->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                33.34F)));
            this->tlpAttendanceSummary->Controls->Add(this->pnlClassesMissed, 2, 0);
            this->tlpAttendanceSummary->Controls->Add(this->pnlClassesAttended, 1, 0);
            this->tlpAttendanceSummary->Controls->Add(this->pnlOverallAttendance, 0, 0);
            this->tlpAttendanceSummary->GrowStyle = System::Windows::Forms::TableLayoutPanelGrowStyle::FixedSize;
            this->tlpAttendanceSummary->Location = System::Drawing::Point(20, 150);
            this->tlpAttendanceSummary->Name = L"tlpAttendanceSummary";
            this->tlpAttendanceSummary->RowCount = 1;
            this->tlpAttendanceSummary->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent,
                100)));
            this->tlpAttendanceSummary->Size = System::Drawing::Size(1445, 140);
            this->tlpAttendanceSummary->TabIndex = 2;
            // 
            // pnlClassesMissed
            // 
            this->pnlClassesMissed->BackColor = System::Drawing::Color::White;
            this->pnlClassesMissed->Controls->Add(this->lblClassesMissedDesc);
            this->pnlClassesMissed->Controls->Add(this->lblClassesMissedValue);
            this->pnlClassesMissed->Controls->Add(this->lblClassesMissedTitle);
            this->pnlClassesMissed->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlClassesMissed->Location = System::Drawing::Point(972, 0);
            this->pnlClassesMissed->Margin = System::Windows::Forms::Padding(10, 0, 0, 0);
            this->pnlClassesMissed->Name = L"pnlClassesMissed";
            this->pnlClassesMissed->Size = System::Drawing::Size(473, 140);
            this->pnlClassesMissed->TabIndex = 2;
            // 
            // lblClassesMissedDesc
            // 
            this->lblClassesMissedDesc->AutoSize = true;
            this->lblClassesMissedDesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblClassesMissedDesc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblClassesMissedDesc->Location = System::Drawing::Point(15, 105);
            this->lblClassesMissedDesc->Name = L"lblClassesMissedDesc";
            this->lblClassesMissedDesc->Size = System::Drawing::Size(78, 30);
            this->lblClassesMissedDesc->TabIndex = 8;
            this->lblClassesMissedDesc->Text = L"Absent";
            // 
            // lblClassesMissedValue
            // 
            this->lblClassesMissedValue->AutoSize = true;
            this->lblClassesMissedValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.85714F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblClassesMissedValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblClassesMissedValue->Location = System::Drawing::Point(9, 42);
            this->lblClassesMissedValue->Name = L"lblClassesMissedValue";
            this->lblClassesMissedValue->Size = System::Drawing::Size(58, 68);
            this->lblClassesMissedValue->TabIndex = 7;
            this->lblClassesMissedValue->Text = L"3";
            // 
            // lblClassesMissedTitle
            // 
            this->lblClassesMissedTitle->AutoSize = true;
            this->lblClassesMissedTitle->Location = System::Drawing::Point(15, 10);
            this->lblClassesMissedTitle->Name = L"lblClassesMissedTitle";
            this->lblClassesMissedTitle->Size = System::Drawing::Size(172, 32);
            this->lblClassesMissedTitle->TabIndex = 6;
            this->lblClassesMissedTitle->Text = L"Classes Missed";
            // 
            // pnlClassesAttended
            // 
            this->pnlClassesAttended->BackColor = System::Drawing::Color::White;
            this->pnlClassesAttended->Controls->Add(this->lblClassesAttendedDesc);
            this->pnlClassesAttended->Controls->Add(this->lblClassesAttendedValue);
            this->pnlClassesAttended->Controls->Add(this->lblClassesAttendedTitle);
            this->pnlClassesAttended->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlClassesAttended->Location = System::Drawing::Point(486, 0);
            this->pnlClassesAttended->Margin = System::Windows::Forms::Padding(5, 0, 5, 0);
            this->pnlClassesAttended->Name = L"pnlClassesAttended";
            this->pnlClassesAttended->Size = System::Drawing::Size(471, 140);
            this->pnlClassesAttended->TabIndex = 1;
            // 
            // lblClassesAttendedDesc
            // 
            this->lblClassesAttendedDesc->AutoSize = true;
            this->lblClassesAttendedDesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblClassesAttendedDesc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblClassesAttendedDesc->Location = System::Drawing::Point(15, 105);
            this->lblClassesAttendedDesc->Name = L"lblClassesAttendedDesc";
            this->lblClassesAttendedDesc->Size = System::Drawing::Size(82, 30);
            this->lblClassesAttendedDesc->TabIndex = 5;
            this->lblClassesAttendedDesc->Text = L"Present";
            // 
            // lblClassesAttendedValue
            // 
            this->lblClassesAttendedValue->AutoSize = true;
            this->lblClassesAttendedValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.85714F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblClassesAttendedValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblClassesAttendedValue->Location = System::Drawing::Point(9, 42);
            this->lblClassesAttendedValue->Name = L"lblClassesAttendedValue";
            this->lblClassesAttendedValue->Size = System::Drawing::Size(87, 68);
            this->lblClassesAttendedValue->TabIndex = 4;
            this->lblClassesAttendedValue->Text = L"47";
            // 
            // lblClassesAttendedTitle
            // 
            this->lblClassesAttendedTitle->AutoSize = true;
            this->lblClassesAttendedTitle->Location = System::Drawing::Point(15, 10);
            this->lblClassesAttendedTitle->Name = L"lblClassesAttendedTitle";
            this->lblClassesAttendedTitle->Size = System::Drawing::Size(196, 32);
            this->lblClassesAttendedTitle->TabIndex = 3;
            this->lblClassesAttendedTitle->Text = L"Classes Attended";
            // 
            // pnlOverallAttendance
            // 
            this->pnlOverallAttendance->BackColor = System::Drawing::Color::White;
            this->pnlOverallAttendance->Controls->Add(this->lblOverallAttendanceDesc);
            this->pnlOverallAttendance->Controls->Add(this->lblOverallAttendanceValue);
            this->pnlOverallAttendance->Controls->Add(this->lblOverallAttendanceTitle);
            this->pnlOverallAttendance->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlOverallAttendance->Location = System::Drawing::Point(0, 0);
            this->pnlOverallAttendance->Margin = System::Windows::Forms::Padding(0, 0, 10, 0);
            this->pnlOverallAttendance->Name = L"pnlOverallAttendance";
            this->pnlOverallAttendance->Size = System::Drawing::Size(471, 140);
            this->pnlOverallAttendance->TabIndex = 0;
            // 
            // lblOverallAttendanceDesc
            // 
            this->lblOverallAttendanceDesc->AutoSize = true;
            this->lblOverallAttendanceDesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblOverallAttendanceDesc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblOverallAttendanceDesc->Location = System::Drawing::Point(15, 105);
            this->lblOverallAttendanceDesc->Name = L"lblOverallAttendanceDesc";
            this->lblOverallAttendanceDesc->Size = System::Drawing::Size(182, 30);
            this->lblOverallAttendanceDesc->TabIndex = 2;
            this->lblOverallAttendanceDesc->Text = L"Selected Semester";
            // 
            // lblOverallAttendanceValue
            // 
            this->lblOverallAttendanceValue->AutoSize = true;
            this->lblOverallAttendanceValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.85714F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblOverallAttendanceValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblOverallAttendanceValue->Location = System::Drawing::Point(9, 42);
            this->lblOverallAttendanceValue->Name = L"lblOverallAttendanceValue";
            this->lblOverallAttendanceValue->Size = System::Drawing::Size(131, 68);
            this->lblOverallAttendanceValue->TabIndex = 1;
            this->lblOverallAttendanceValue->Text = L"94%";
            // 
            // lblOverallAttendanceTitle
            // 
            this->lblOverallAttendanceTitle->AutoSize = true;
            this->lblOverallAttendanceTitle->Location = System::Drawing::Point(15, 10);
            this->lblOverallAttendanceTitle->Name = L"lblOverallAttendanceTitle";
            this->lblOverallAttendanceTitle->Size = System::Drawing::Size(218, 32);
            this->lblOverallAttendanceTitle->TabIndex = 0;
            this->lblOverallAttendanceTitle->Text = L"Overall Attendance";
            // 
            // pnlAttendanceFilter
            // 
            this->pnlAttendanceFilter->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->pnlAttendanceFilter->BackColor = System::Drawing::Color::White;
            this->pnlAttendanceFilter->Controls->Add(this->btnViewAttendance);
            this->pnlAttendanceFilter->Controls->Add(this->cmbAttendanceYear);
            this->pnlAttendanceFilter->Controls->Add(this->cmbAttendanceSemester);
            this->pnlAttendanceFilter->Controls->Add(this->lblAttendanceSemester);
            this->pnlAttendanceFilter->Controls->Add(this->lblAttendanceYear);
            this->pnlAttendanceFilter->Location = System::Drawing::Point(20, 20);
            this->pnlAttendanceFilter->Name = L"pnlAttendanceFilter";
            this->pnlAttendanceFilter->Size = System::Drawing::Size(1445, 110);
            this->pnlAttendanceFilter->TabIndex = 0;
            // 
            // btnViewAttendance
            // 
            this->btnViewAttendance->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->btnViewAttendance->Cursor = System::Windows::Forms::Cursors::Hand;
            this->btnViewAttendance->FlatAppearance->BorderSize = 0;
            this->btnViewAttendance->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnViewAttendance->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->btnViewAttendance->ForeColor = System::Drawing::Color::White;
            this->btnViewAttendance->Location = System::Drawing::Point(542, 45);
            this->btnViewAttendance->Name = L"btnViewAttendance";
            this->btnViewAttendance->Size = System::Drawing::Size(210, 40);
            this->btnViewAttendance->TabIndex = 5;
            this->btnViewAttendance->Text = L"View Attendance";
            this->btnViewAttendance->UseVisualStyleBackColor = false;
            // 
            // cmbAttendanceYear
            // 
            this->cmbAttendanceYear->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
                static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->cmbAttendanceYear->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
            this->cmbAttendanceYear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->cmbAttendanceYear->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->cmbAttendanceYear->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)),
                static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->cmbAttendanceYear->FormattingEnabled = true;
            this->cmbAttendanceYear->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"2024/25", L"2025/26", L"2026/27" });
            this->cmbAttendanceYear->Location = System::Drawing::Point(20, 45);
            this->cmbAttendanceYear->Name = L"cmbAttendanceYear";
            this->cmbAttendanceYear->Size = System::Drawing::Size(230, 44);
            this->cmbAttendanceYear->TabIndex = 4;
            // 
            // cmbAttendanceSemester
            // 
            this->cmbAttendanceSemester->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
                static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->cmbAttendanceSemester->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
            this->cmbAttendanceSemester->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->cmbAttendanceSemester->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->cmbAttendanceSemester->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)),
                static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->cmbAttendanceSemester->FormattingEnabled = true;
            this->cmbAttendanceSemester->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Fall", L"Spring", L"Summer" });
            this->cmbAttendanceSemester->Location = System::Drawing::Point(300, 45);
            this->cmbAttendanceSemester->Name = L"cmbAttendanceSemester";
            this->cmbAttendanceSemester->Size = System::Drawing::Size(200, 44);
            this->cmbAttendanceSemester->TabIndex = 3;
            // 
            // lblAttendanceSemester
            // 
            this->lblAttendanceSemester->AutoSize = true;
            this->lblAttendanceSemester->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblAttendanceSemester->Location = System::Drawing::Point(300, 10);
            this->lblAttendanceSemester->Name = L"lblAttendanceSemester";
            this->lblAttendanceSemester->Size = System::Drawing::Size(113, 32);
            this->lblAttendanceSemester->TabIndex = 2;
            this->lblAttendanceSemester->Text = L"Semester";
            // 
            // lblAttendanceYear
            // 
            this->lblAttendanceYear->AutoSize = true;
            this->lblAttendanceYear->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblAttendanceYear->Location = System::Drawing::Point(20, 10);
            this->lblAttendanceYear->Name = L"lblAttendanceYear";
            this->lblAttendanceYear->Size = System::Drawing::Size(168, 32);
            this->lblAttendanceYear->TabIndex = 1;
            this->lblAttendanceYear->Text = L"Academic Year";
            // 
            // pnlGrades
            // 
            this->pnlGrades->AutoScroll = true;
            this->pnlGrades->Controls->Add(this->dgvGrades);
            this->pnlGrades->Controls->Add(this->lblCourseResults);
            this->pnlGrades->Controls->Add(this->tlpGradesSummary);
            this->pnlGrades->Controls->Add(this->pnlGradesFilter);
            this->pnlGrades->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlGrades->Location = System::Drawing::Point(0, 0);
            this->pnlGrades->Name = L"pnlGrades";
            this->pnlGrades->Size = System::Drawing::Size(1465, 716);
            this->pnlGrades->TabIndex = 2;
            this->pnlGrades->Visible = false;
            // 
            // dgvGrades
            // 
            this->dgvGrades->AllowUserToAddRows = false;
            this->dgvGrades->AllowUserToDeleteRows = false;
            this->dgvGrades->AllowUserToResizeColumns = false;
            dataGridViewCellStyle34->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
                static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->dgvGrades->AlternatingRowsDefaultCellStyle = dataGridViewCellStyle34;
            this->dgvGrades->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
                | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->dgvGrades->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
            this->dgvGrades->BackgroundColor = System::Drawing::Color::White;
            this->dgvGrades->BorderStyle = System::Windows::Forms::BorderStyle::None;
            this->dgvGrades->CellBorderStyle = System::Windows::Forms::DataGridViewCellBorderStyle::SingleHorizontal;
            this->dgvGrades->ColumnHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
            dataGridViewCellStyle35->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
            dataGridViewCellStyle35->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle35->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            dataGridViewCellStyle35->ForeColor = System::Drawing::Color::White;
            dataGridViewCellStyle35->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle35->SelectionForeColor = System::Drawing::Color::White;
            dataGridViewCellStyle35->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
            this->dgvGrades->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle35;
            this->dgvGrades->ColumnHeadersHeight = 40;
            this->dgvGrades->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::DisableResizing;
            dataGridViewCellStyle36->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
            dataGridViewCellStyle36->BackColor = System::Drawing::Color::White;
            dataGridViewCellStyle36->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            dataGridViewCellStyle36->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)),
                static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle36->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(235)),
                static_cast<System::Int32>(static_cast<System::Byte>(220)), static_cast<System::Int32>(static_cast<System::Byte>(225)));
            dataGridViewCellStyle36->SelectionForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)),
                static_cast<System::Int32>(static_cast<System::Byte>(40)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            dataGridViewCellStyle36->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
            this->dgvGrades->DefaultCellStyle = dataGridViewCellStyle36;
            this->dgvGrades->EnableHeadersVisualStyles = false;
            this->dgvGrades->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(230)), static_cast<System::Int32>(static_cast<System::Byte>(230)),
                static_cast<System::Int32>(static_cast<System::Byte>(230)));
            this->dgvGrades->Location = System::Drawing::Point(20, 360);
            this->dgvGrades->MultiSelect = false;
            this->dgvGrades->Name = L"dgvGrades";
            this->dgvGrades->ReadOnly = true;
            this->dgvGrades->RowHeadersVisible = false;
            this->dgvGrades->RowHeadersWidth = 72;
            this->dgvGrades->RowTemplate->Height = 35;
            this->dgvGrades->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
            this->dgvGrades->Size = System::Drawing::Size(1445, 260);
            this->dgvGrades->TabIndex = 4;
            // 
            // lblCourseResults
            // 
            this->lblCourseResults->AutoSize = true;
            this->lblCourseResults->BackColor = System::Drawing::Color::Transparent;
            this->lblCourseResults->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.14286F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblCourseResults->Location = System::Drawing::Point(20, 310);
            this->lblCourseResults->Name = L"lblCourseResults";
            this->lblCourseResults->Size = System::Drawing::Size(252, 46);
            this->lblCourseResults->TabIndex = 3;
            this->lblCourseResults->Text = L"Course Results";
            // 
            // tlpGradesSummary
            // 
            this->tlpGradesSummary->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->tlpGradesSummary->ColumnCount = 3;
            this->tlpGradesSummary->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                33.33F)));
            this->tlpGradesSummary->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                33.33F)));
            this->tlpGradesSummary->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                33.34F)));
            this->tlpGradesSummary->Controls->Add(this->pnlEarnedCredits, 2, 0);
            this->tlpGradesSummary->Controls->Add(this->pnlAttemptedCredits, 1, 0);
            this->tlpGradesSummary->Controls->Add(this->pnlSemesterGPA, 0, 0);
            this->tlpGradesSummary->GrowStyle = System::Windows::Forms::TableLayoutPanelGrowStyle::FixedSize;
            this->tlpGradesSummary->Location = System::Drawing::Point(20, 150);
            this->tlpGradesSummary->Name = L"tlpGradesSummary";
            this->tlpGradesSummary->RowCount = 1;
            this->tlpGradesSummary->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 100)));
            this->tlpGradesSummary->Size = System::Drawing::Size(1445, 140);
            this->tlpGradesSummary->TabIndex = 2;
            // 
            // pnlEarnedCredits
            // 
            this->pnlEarnedCredits->BackColor = System::Drawing::Color::White;
            this->pnlEarnedCredits->Controls->Add(this->lblEarnedCreditsDesc);
            this->pnlEarnedCredits->Controls->Add(this->lblEarnedCreditsValue);
            this->pnlEarnedCredits->Controls->Add(this->lblEarnedCreditsTitle);
            this->pnlEarnedCredits->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlEarnedCredits->Location = System::Drawing::Point(972, 0);
            this->pnlEarnedCredits->Margin = System::Windows::Forms::Padding(10, 0, 0, 0);
            this->pnlEarnedCredits->Name = L"pnlEarnedCredits";
            this->pnlEarnedCredits->Size = System::Drawing::Size(473, 140);
            this->pnlEarnedCredits->TabIndex = 2;
            // 
            // lblEarnedCreditsDesc
            // 
            this->lblEarnedCreditsDesc->AutoSize = true;
            this->lblEarnedCreditsDesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblEarnedCreditsDesc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblEarnedCreditsDesc->Location = System::Drawing::Point(15, 105);
            this->lblEarnedCreditsDesc->Name = L"lblEarnedCreditsDesc";
            this->lblEarnedCreditsDesc->Size = System::Drawing::Size(222, 30);
            this->lblEarnedCreditsDesc->TabIndex = 8;
            this->lblEarnedCreditsDesc->Text = L"Succesfully Completed";
            // 
            // lblEarnedCreditsValue
            // 
            this->lblEarnedCreditsValue->AutoSize = true;
            this->lblEarnedCreditsValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.85714F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblEarnedCreditsValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblEarnedCreditsValue->Location = System::Drawing::Point(9, 42);
            this->lblEarnedCreditsValue->Name = L"lblEarnedCreditsValue";
            this->lblEarnedCreditsValue->Size = System::Drawing::Size(101, 68);
            this->lblEarnedCreditsValue->TabIndex = 7;
            this->lblEarnedCreditsValue->Text = L"3.5";
            // 
            // lblEarnedCreditsTitle
            // 
            this->lblEarnedCreditsTitle->AutoSize = true;
            this->lblEarnedCreditsTitle->Location = System::Drawing::Point(15, 10);
            this->lblEarnedCreditsTitle->Name = L"lblEarnedCreditsTitle";
            this->lblEarnedCreditsTitle->Size = System::Drawing::Size(168, 32);
            this->lblEarnedCreditsTitle->TabIndex = 6;
            this->lblEarnedCreditsTitle->Text = L"Earned Credits";
            // 
            // pnlAttemptedCredits
            // 
            this->pnlAttemptedCredits->BackColor = System::Drawing::Color::White;
            this->pnlAttemptedCredits->Controls->Add(this->lblAttemptedCreditsDesc);
            this->pnlAttemptedCredits->Controls->Add(this->lblAttemptedCreditsValue);
            this->pnlAttemptedCredits->Controls->Add(this->lblAttemptedCreditsTitle);
            this->pnlAttemptedCredits->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlAttemptedCredits->Location = System::Drawing::Point(486, 0);
            this->pnlAttemptedCredits->Margin = System::Windows::Forms::Padding(5, 0, 5, 0);
            this->pnlAttemptedCredits->Name = L"pnlAttemptedCredits";
            this->pnlAttemptedCredits->Size = System::Drawing::Size(471, 140);
            this->pnlAttemptedCredits->TabIndex = 1;
            // 
            // lblAttemptedCreditsDesc
            // 
            this->lblAttemptedCreditsDesc->AutoSize = true;
            this->lblAttemptedCreditsDesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblAttemptedCreditsDesc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblAttemptedCreditsDesc->Location = System::Drawing::Point(15, 105);
            this->lblAttemptedCreditsDesc->Name = L"lblAttemptedCreditsDesc";
            this->lblAttemptedCreditsDesc->Size = System::Drawing::Size(220, 30);
            this->lblAttemptedCreditsDesc->TabIndex = 5;
            this->lblAttemptedCreditsDesc->Text = L"Graded Course Credits";
            // 
            // lblAttemptedCreditsValue
            // 
            this->lblAttemptedCreditsValue->AutoSize = true;
            this->lblAttemptedCreditsValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.85714F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblAttemptedCreditsValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblAttemptedCreditsValue->Location = System::Drawing::Point(9, 42);
            this->lblAttemptedCreditsValue->Name = L"lblAttemptedCreditsValue";
            this->lblAttemptedCreditsValue->Size = System::Drawing::Size(101, 68);
            this->lblAttemptedCreditsValue->TabIndex = 4;
            this->lblAttemptedCreditsValue->Text = L"3.5";
            // 
            // lblAttemptedCreditsTitle
            // 
            this->lblAttemptedCreditsTitle->AutoSize = true;
            this->lblAttemptedCreditsTitle->Location = System::Drawing::Point(15, 10);
            this->lblAttemptedCreditsTitle->Name = L"lblAttemptedCreditsTitle";
            this->lblAttemptedCreditsTitle->Size = System::Drawing::Size(209, 32);
            this->lblAttemptedCreditsTitle->TabIndex = 3;
            this->lblAttemptedCreditsTitle->Text = L"Attempted Credits";
            // 
            // pnlSemesterGPA
            // 
            this->pnlSemesterGPA->BackColor = System::Drawing::Color::White;
            this->pnlSemesterGPA->Controls->Add(this->lblSemesterGPADesc);
            this->pnlSemesterGPA->Controls->Add(this->lblSemesterGPAValue);
            this->pnlSemesterGPA->Controls->Add(this->lblSemesterGPATitle);
            this->pnlSemesterGPA->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlSemesterGPA->Location = System::Drawing::Point(0, 0);
            this->pnlSemesterGPA->Margin = System::Windows::Forms::Padding(0, 0, 10, 0);
            this->pnlSemesterGPA->Name = L"pnlSemesterGPA";
            this->pnlSemesterGPA->Size = System::Drawing::Size(471, 140);
            this->pnlSemesterGPA->TabIndex = 0;
            // 
            // lblSemesterGPADesc
            // 
            this->lblSemesterGPADesc->AutoSize = true;
            this->lblSemesterGPADesc->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblSemesterGPADesc->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblSemesterGPADesc->Location = System::Drawing::Point(15, 105);
            this->lblSemesterGPADesc->Name = L"lblSemesterGPADesc";
            this->lblSemesterGPADesc->Size = System::Drawing::Size(117, 30);
            this->lblSemesterGPADesc->TabIndex = 2;
            this->lblSemesterGPADesc->Text = L"Out of 4.00";
            // 
            // lblSemesterGPAValue
            // 
            this->lblSemesterGPAValue->AutoSize = true;
            this->lblSemesterGPAValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.85714F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblSemesterGPAValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblSemesterGPAValue->Location = System::Drawing::Point(9, 42);
            this->lblSemesterGPAValue->Name = L"lblSemesterGPAValue";
            this->lblSemesterGPAValue->Size = System::Drawing::Size(130, 68);
            this->lblSemesterGPAValue->TabIndex = 1;
            this->lblSemesterGPAValue->Text = L"3.65";
            // 
            // lblSemesterGPATitle
            // 
            this->lblSemesterGPATitle->AutoSize = true;
            this->lblSemesterGPATitle->Location = System::Drawing::Point(15, 10);
            this->lblSemesterGPATitle->Name = L"lblSemesterGPATitle";
            this->lblSemesterGPATitle->Size = System::Drawing::Size(162, 32);
            this->lblSemesterGPATitle->TabIndex = 0;
            this->lblSemesterGPATitle->Text = L"Semester GPA";
            // 
            // pnlGradesFilter
            // 
            this->pnlGradesFilter->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->pnlGradesFilter->BackColor = System::Drawing::Color::White;
            this->pnlGradesFilter->Controls->Add(this->btnViewGrades);
            this->pnlGradesFilter->Controls->Add(this->cmbGradeYear);
            this->pnlGradesFilter->Controls->Add(this->cmbGradeSemester);
            this->pnlGradesFilter->Controls->Add(this->lblGradeSemester);
            this->pnlGradesFilter->Controls->Add(this->lblGradeYear);
            this->pnlGradesFilter->Location = System::Drawing::Point(20, 20);
            this->pnlGradesFilter->Name = L"pnlGradesFilter";
            this->pnlGradesFilter->Size = System::Drawing::Size(1445, 110);
            this->pnlGradesFilter->TabIndex = 0;
            // 
            // btnViewGrades
            // 
            this->btnViewGrades->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->btnViewGrades->Cursor = System::Windows::Forms::Cursors::Hand;
            this->btnViewGrades->FlatAppearance->BorderSize = 0;
            this->btnViewGrades->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnViewGrades->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->btnViewGrades->ForeColor = System::Drawing::Color::White;
            this->btnViewGrades->Location = System::Drawing::Point(542, 45);
            this->btnViewGrades->Name = L"btnViewGrades";
            this->btnViewGrades->Size = System::Drawing::Size(212, 40);
            this->btnViewGrades->TabIndex = 5;
            this->btnViewGrades->Text = L"View Grades";
            this->btnViewGrades->UseVisualStyleBackColor = false;
            // 
            // cmbGradeYear
            // 
            this->cmbGradeYear->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->cmbGradeYear->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
            this->cmbGradeYear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->cmbGradeYear->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->cmbGradeYear->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->cmbGradeYear->FormattingEnabled = true;
            this->cmbGradeYear->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"2024/25", L"2025/26", L"2026/27" });
            this->cmbGradeYear->Location = System::Drawing::Point(20, 45);
            this->cmbGradeYear->Name = L"cmbGradeYear";
            this->cmbGradeYear->Size = System::Drawing::Size(230, 44);
            this->cmbGradeYear->TabIndex = 4;
            // 
            // cmbGradeSemester
            // 
            this->cmbGradeSemester->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)),
                static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->cmbGradeSemester->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
            this->cmbGradeSemester->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->cmbGradeSemester->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->cmbGradeSemester->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->cmbGradeSemester->FormattingEnabled = true;
            this->cmbGradeSemester->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Fall", L"Spring", L"Summer" });
            this->cmbGradeSemester->Location = System::Drawing::Point(300, 45);
            this->cmbGradeSemester->Name = L"cmbGradeSemester";
            this->cmbGradeSemester->Size = System::Drawing::Size(200, 44);
            this->cmbGradeSemester->TabIndex = 3;
            // 
            // lblGradeSemester
            // 
            this->lblGradeSemester->AutoSize = true;
            this->lblGradeSemester->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblGradeSemester->Location = System::Drawing::Point(300, 10);
            this->lblGradeSemester->Name = L"lblGradeSemester";
            this->lblGradeSemester->Size = System::Drawing::Size(113, 32);
            this->lblGradeSemester->TabIndex = 2;
            this->lblGradeSemester->Text = L"Semester";
            // 
            // lblGradeYear
            // 
            this->lblGradeYear->AutoSize = true;
            this->lblGradeYear->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblGradeYear->Location = System::Drawing::Point(20, 10);
            this->lblGradeYear->Name = L"lblGradeYear";
            this->lblGradeYear->Size = System::Drawing::Size(168, 32);
            this->lblGradeYear->TabIndex = 1;
            this->lblGradeYear->Text = L"Academic Year";
            // 
            // pnlBio
            // 
            this->pnlBio->AutoScroll = true;
            this->pnlBio->Controls->Add(this->tlpProfileDetails);
            this->pnlBio->Controls->Add(this->pnlProfileBanner);
            this->pnlBio->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlBio->Location = System::Drawing::Point(0, 0);
            this->pnlBio->Name = L"pnlBio";
            this->pnlBio->Size = System::Drawing::Size(1465, 716);
            this->pnlBio->TabIndex = 1;
            this->pnlBio->Visible = false;
            // 
            // tlpProfileDetails
            // 
            this->tlpProfileDetails->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->tlpProfileDetails->ColumnCount = 2;
            this->tlpProfileDetails->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                50)));
            this->tlpProfileDetails->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
                50)));
            this->tlpProfileDetails->Controls->Add(this->pnlAcademicInfo, 1, 0);
            this->tlpProfileDetails->Controls->Add(this->pnlPersonalInfo, 0, 0);
            this->tlpProfileDetails->GrowStyle = System::Windows::Forms::TableLayoutPanelGrowStyle::FixedSize;
            this->tlpProfileDetails->Location = System::Drawing::Point(20, 191);
            this->tlpProfileDetails->Name = L"tlpProfileDetails";
            this->tlpProfileDetails->RowCount = 1;
            this->tlpProfileDetails->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 50)));
            this->tlpProfileDetails->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 50)));
            this->tlpProfileDetails->Size = System::Drawing::Size(1445, 420);
            this->tlpProfileDetails->TabIndex = 2;
            // 
            // pnlAcademicInfo
            // 
            this->pnlAcademicInfo->BackColor = System::Drawing::Color::White;
            this->pnlAcademicInfo->Controls->Add(this->pnlAcademicAccent);
            this->pnlAcademicInfo->Controls->Add(this->lblEnrollmentValue);
            this->pnlAcademicInfo->Controls->Add(this->lblAcademicHeading);
            this->pnlAcademicInfo->Controls->Add(this->lblEnrollmentTitle);
            this->pnlAcademicInfo->Controls->Add(this->lblProgrammeTitle);
            this->pnlAcademicInfo->Controls->Add(this->lblYearGroupValue);
            this->pnlAcademicInfo->Controls->Add(this->lblProgrammeValue);
            this->pnlAcademicInfo->Controls->Add(this->lblYearGroupTitle);
            this->pnlAcademicInfo->Controls->Add(this->lblDepartmentTitle);
            this->pnlAcademicInfo->Controls->Add(this->lblDepartmentValue);
            this->pnlAcademicInfo->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlAcademicInfo->Location = System::Drawing::Point(732, 0);
            this->pnlAcademicInfo->Margin = System::Windows::Forms::Padding(10, 0, 0, 0);
            this->pnlAcademicInfo->Name = L"pnlAcademicInfo";
            this->pnlAcademicInfo->Size = System::Drawing::Size(713, 420);
            this->pnlAcademicInfo->TabIndex = 1;
            // 
            // pnlAcademicAccent
            // 
            this->pnlAcademicAccent->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->pnlAcademicAccent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)),
                static_cast<System::Int32>(static_cast<System::Byte>(168)), static_cast<System::Int32>(static_cast<System::Byte>(85)));
            this->pnlAcademicAccent->Location = System::Drawing::Point(20, 70);
            this->pnlAcademicAccent->Name = L"pnlAcademicAccent";
            this->pnlAcademicAccent->Size = System::Drawing::Size(682, 5);
            this->pnlAcademicAccent->TabIndex = 17;
            // 
            // lblEnrollmentValue
            // 
            this->lblEnrollmentValue->AutoSize = true;
            this->lblEnrollmentValue->BackColor = System::Drawing::Color::Transparent;
            this->lblEnrollmentValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblEnrollmentValue->Location = System::Drawing::Point(21, 365);
            this->lblEnrollmentValue->Name = L"lblEnrollmentValue";
            this->lblEnrollmentValue->Size = System::Drawing::Size(250, 37);
            this->lblEnrollmentValue->TabIndex = 16;
            this->lblEnrollmentValue->Text = L"02 September 2024";
            // 
            // lblAcademicHeading
            // 
            this->lblAcademicHeading->AutoSize = true;
            this->lblAcademicHeading->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.14286F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblAcademicHeading->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblAcademicHeading->Location = System::Drawing::Point(23, 25);
            this->lblAcademicHeading->Name = L"lblAcademicHeading";
            this->lblAcademicHeading->Size = System::Drawing::Size(377, 46);
            this->lblAcademicHeading->TabIndex = 1;
            this->lblAcademicHeading->Text = L"Academic Information";
            // 
            // lblEnrollmentTitle
            // 
            this->lblEnrollmentTitle->AutoSize = true;
            this->lblEnrollmentTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblEnrollmentTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblEnrollmentTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblEnrollmentTitle->Location = System::Drawing::Point(23, 335);
            this->lblEnrollmentTitle->Name = L"lblEnrollmentTitle";
            this->lblEnrollmentTitle->Size = System::Drawing::Size(163, 30);
            this->lblEnrollmentTitle->TabIndex = 15;
            this->lblEnrollmentTitle->Text = L"Enrollment Date";
            // 
            // lblProgrammeTitle
            // 
            this->lblProgrammeTitle->AutoSize = true;
            this->lblProgrammeTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblProgrammeTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblProgrammeTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblProgrammeTitle->Location = System::Drawing::Point(23, 75);
            this->lblProgrammeTitle->Name = L"lblProgrammeTitle";
            this->lblProgrammeTitle->Size = System::Drawing::Size(121, 30);
            this->lblProgrammeTitle->TabIndex = 9;
            this->lblProgrammeTitle->Text = L"Programme";
            // 
            // lblYearGroupValue
            // 
            this->lblYearGroupValue->AutoSize = true;
            this->lblYearGroupValue->BackColor = System::Drawing::Color::Transparent;
            this->lblYearGroupValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblYearGroupValue->Location = System::Drawing::Point(21, 288);
            this->lblYearGroupValue->Name = L"lblYearGroupValue";
            this->lblYearGroupValue->Size = System::Drawing::Size(175, 37);
            this->lblYearGroupValue->TabIndex = 14;
            this->lblYearGroupValue->Text = L"Class of 2028";
            // 
            // lblProgrammeValue
            // 
            this->lblProgrammeValue->AutoSize = true;
            this->lblProgrammeValue->BackColor = System::Drawing::Color::Transparent;
            this->lblProgrammeValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblProgrammeValue->Location = System::Drawing::Point(17, 115);
            this->lblProgrammeValue->Name = L"lblProgrammeValue";
            this->lblProgrammeValue->Size = System::Drawing::Size(279, 37);
            this->lblProgrammeValue->TabIndex = 10;
            this->lblProgrammeValue->Text = L"BSc Computer Science";
            // 
            // lblYearGroupTitle
            // 
            this->lblYearGroupTitle->AutoSize = true;
            this->lblYearGroupTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblYearGroupTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblYearGroupTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblYearGroupTitle->Location = System::Drawing::Point(23, 258);
            this->lblYearGroupTitle->Name = L"lblYearGroupTitle";
            this->lblYearGroupTitle->Size = System::Drawing::Size(115, 30);
            this->lblYearGroupTitle->TabIndex = 13;
            this->lblYearGroupTitle->Text = L"Year Group";
            // 
            // lblDepartmentTitle
            // 
            this->lblDepartmentTitle->AutoSize = true;
            this->lblDepartmentTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblDepartmentTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblDepartmentTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblDepartmentTitle->Location = System::Drawing::Point(23, 171);
            this->lblDepartmentTitle->Name = L"lblDepartmentTitle";
            this->lblDepartmentTitle->Size = System::Drawing::Size(124, 30);
            this->lblDepartmentTitle->TabIndex = 11;
            this->lblDepartmentTitle->Text = L"Department";
            // 
            // lblDepartmentValue
            // 
            this->lblDepartmentValue->AutoSize = true;
            this->lblDepartmentValue->BackColor = System::Drawing::Color::Transparent;
            this->lblDepartmentValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblDepartmentValue->Location = System::Drawing::Point(21, 201);
            this->lblDepartmentValue->Name = L"lblDepartmentValue";
            this->lblDepartmentValue->Size = System::Drawing::Size(530, 37);
            this->lblDepartmentValue->TabIndex = 12;
            this->lblDepartmentValue->Text = L"Computer Science and Information Systems";
            // 
            // pnlPersonalInfo
            // 
            this->pnlPersonalInfo->BackColor = System::Drawing::Color::White;
            this->pnlPersonalInfo->Controls->Add(this->pnlPersonalAccent);
            this->pnlPersonalInfo->Controls->Add(this->lblContactValue);
            this->pnlPersonalInfo->Controls->Add(this->lblContactTitle);
            this->pnlPersonalInfo->Controls->Add(this->lblEmailValue);
            this->pnlPersonalInfo->Controls->Add(this->lblEmailTitle);
            this->pnlPersonalInfo->Controls->Add(this->lblDOBValue);
            this->pnlPersonalInfo->Controls->Add(this->lblDOBTitle);
            this->pnlPersonalInfo->Controls->Add(this->lblFullNameValue);
            this->pnlPersonalInfo->Controls->Add(this->lblFullNameTitle);
            this->pnlPersonalInfo->Controls->Add(this->lblPersonalHeading);
            this->pnlPersonalInfo->Dock = System::Windows::Forms::DockStyle::Fill;
            this->pnlPersonalInfo->Location = System::Drawing::Point(0, 10);
            this->pnlPersonalInfo->Margin = System::Windows::Forms::Padding(0, 10, 0, 0);
            this->pnlPersonalInfo->Name = L"pnlPersonalInfo";
            this->pnlPersonalInfo->Size = System::Drawing::Size(722, 410);
            this->pnlPersonalInfo->TabIndex = 0;
            // 
            // pnlPersonalAccent
            // 
            this->pnlPersonalAccent->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->pnlPersonalAccent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)),
                static_cast<System::Int32>(static_cast<System::Byte>(168)), static_cast<System::Int32>(static_cast<System::Byte>(85)));
            this->pnlPersonalAccent->Location = System::Drawing::Point(20, 60);
            this->pnlPersonalAccent->Name = L"pnlPersonalAccent";
            this->pnlPersonalAccent->Size = System::Drawing::Size(682, 5);
            this->pnlPersonalAccent->TabIndex = 9;
            // 
            // lblContactValue
            // 
            this->lblContactValue->AutoSize = true;
            this->lblContactValue->BackColor = System::Drawing::Color::Transparent;
            this->lblContactValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblContactValue->Location = System::Drawing::Point(21, 355);
            this->lblContactValue->Name = L"lblContactValue";
            this->lblContactValue->Size = System::Drawing::Size(245, 37);
            this->lblContactValue->TabIndex = 8;
            this->lblContactValue->Text = L"+233 XX XXX XXXX";
            // 
            // lblContactTitle
            // 
            this->lblContactTitle->AutoSize = true;
            this->lblContactTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblContactTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblContactTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblContactTitle->Location = System::Drawing::Point(23, 325);
            this->lblContactTitle->Name = L"lblContactTitle";
            this->lblContactTitle->Size = System::Drawing::Size(167, 30);
            this->lblContactTitle->TabIndex = 7;
            this->lblContactTitle->Text = L"Contact Number";
            // 
            // lblEmailValue
            // 
            this->lblEmailValue->AutoSize = true;
            this->lblEmailValue->BackColor = System::Drawing::Color::Transparent;
            this->lblEmailValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblEmailValue->Location = System::Drawing::Point(21, 278);
            this->lblEmailValue->Name = L"lblEmailValue";
            this->lblEmailValue->Size = System::Drawing::Size(289, 37);
            this->lblEmailValue->TabIndex = 6;
            this->lblEmailValue->Text = L"student@example.com";
            // 
            // lblEmailTitle
            // 
            this->lblEmailTitle->AutoSize = true;
            this->lblEmailTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblEmailTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblEmailTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblEmailTitle->Location = System::Drawing::Point(23, 248);
            this->lblEmailTitle->Name = L"lblEmailTitle";
            this->lblEmailTitle->Size = System::Drawing::Size(143, 30);
            this->lblEmailTitle->TabIndex = 5;
            this->lblEmailTitle->Text = L"Email Address";
            // 
            // lblDOBValue
            // 
            this->lblDOBValue->AutoSize = true;
            this->lblDOBValue->BackColor = System::Drawing::Color::Transparent;
            this->lblDOBValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblDOBValue->Location = System::Drawing::Point(21, 191);
            this->lblDOBValue->Name = L"lblDOBValue";
            this->lblDOBValue->Size = System::Drawing::Size(211, 37);
            this->lblDOBValue->TabIndex = 4;
            this->lblDOBValue->Text = L"01 January 2026";
            // 
            // lblDOBTitle
            // 
            this->lblDOBTitle->AutoSize = true;
            this->lblDOBTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblDOBTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblDOBTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblDOBTitle->Location = System::Drawing::Point(20, 161);
            this->lblDOBTitle->Name = L"lblDOBTitle";
            this->lblDOBTitle->Size = System::Drawing::Size(131, 30);
            this->lblDOBTitle->TabIndex = 3;
            this->lblDOBTitle->Text = L"Date of Birth";
            // 
            // lblFullNameValue
            // 
            this->lblFullNameValue->AutoSize = true;
            this->lblFullNameValue->BackColor = System::Drawing::Color::Transparent;
            this->lblFullNameValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblFullNameValue->Location = System::Drawing::Point(21, 105);
            this->lblFullNameValue->Name = L"lblFullNameValue";
            this->lblFullNameValue->Size = System::Drawing::Size(186, 37);
            this->lblFullNameValue->TabIndex = 2;
            this->lblFullNameValue->Text = L"Student Name";
            // 
            // lblFullNameTitle
            // 
            this->lblFullNameTitle->AutoSize = true;
            this->lblFullNameTitle->BackColor = System::Drawing::Color::Transparent;
            this->lblFullNameTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblFullNameTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblFullNameTitle->Location = System::Drawing::Point(23, 75);
            this->lblFullNameTitle->Name = L"lblFullNameTitle";
            this->lblFullNameTitle->Size = System::Drawing::Size(107, 30);
            this->lblFullNameTitle->TabIndex = 1;
            this->lblFullNameTitle->Text = L"Full Name";
            // 
            // lblPersonalHeading
            // 
            this->lblPersonalHeading->AutoSize = true;
            this->lblPersonalHeading->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.14286F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblPersonalHeading->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)),
                static_cast<System::Int32>(static_cast<System::Byte>(29)), static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblPersonalHeading->Location = System::Drawing::Point(20, 15);
            this->lblPersonalHeading->Name = L"lblPersonalHeading";
            this->lblPersonalHeading->Size = System::Drawing::Size(360, 46);
            this->lblPersonalHeading->TabIndex = 0;
            this->lblPersonalHeading->Text = L"Personal Information";
            // 
            // pnlProfileBanner
            // 
            this->pnlProfileBanner->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
                | System::Windows::Forms::AnchorStyles::Right));
            this->pnlProfileBanner->AutoSize = true;
            this->pnlProfileBanner->BackColor = System::Drawing::Color::White;
            this->pnlProfileBanner->Controls->Add(this->lblProfileStatus);
            this->pnlProfileBanner->Controls->Add(this->lblProfileID);
            this->pnlProfileBanner->Controls->Add(this->lblProfileProgramme);
            this->pnlProfileBanner->Controls->Add(this->lblProfileName);
            this->pnlProfileBanner->Controls->Add(this->picProfile);
            this->pnlProfileBanner->Controls->Add(this->pnlProfileAccent);
            this->pnlProfileBanner->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->pnlProfileBanner->Location = System::Drawing::Point(20, 20);
            this->pnlProfileBanner->Name = L"pnlProfileBanner";
            this->pnlProfileBanner->Size = System::Drawing::Size(1461, 150);
            this->pnlProfileBanner->TabIndex = 1;
            // 
            // lblProfileStatus
            // 
            this->lblProfileStatus->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
            this->lblProfileStatus->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(230)),
                static_cast<System::Int32>(static_cast<System::Byte>(240)), static_cast<System::Int32>(static_cast<System::Byte>(232)));
            this->lblProfileStatus->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblProfileStatus->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(55)), static_cast<System::Int32>(static_cast<System::Byte>(105)),
                static_cast<System::Int32>(static_cast<System::Byte>(73)));
            this->lblProfileStatus->Location = System::Drawing::Point(1294, 25);
            this->lblProfileStatus->Name = L"lblProfileStatus";
            this->lblProfileStatus->Size = System::Drawing::Size(100, 35);
            this->lblProfileStatus->TabIndex = 5;
            this->lblProfileStatus->Text = L"Active";
            this->lblProfileStatus->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
            // 
            // lblProfileID
            // 
            this->lblProfileID->AutoSize = true;
            this->lblProfileID->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblProfileID->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(110)), static_cast<System::Int32>(static_cast<System::Byte>(110)),
                static_cast<System::Int32>(static_cast<System::Byte>(110)));
            this->lblProfileID->Location = System::Drawing::Point(145, 109);
            this->lblProfileID->Name = L"lblProfileID";
            this->lblProfileID->Size = System::Drawing::Size(243, 32);
            this->lblProfileID->TabIndex = 4;
            this->lblProfileID->Text = L"Student ID: 00000000";
            // 
            // lblProfileProgramme
            // 
            this->lblProfileProgramme->AutoSize = true;
            this->lblProfileProgramme->Location = System::Drawing::Point(144, 72);
            this->lblProfileProgramme->Name = L"lblProfileProgramme";
            this->lblProfileProgramme->Size = System::Drawing::Size(279, 37);
            this->lblProfileProgramme->TabIndex = 3;
            this->lblProfileProgramme->Text = L"BSc Computer Science";
            // 
            // lblProfileName
            // 
            this->lblProfileName->AutoSize = true;
            this->lblProfileName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->lblProfileName->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->lblProfileName->Location = System::Drawing::Point(140, 15);
            this->lblProfileName->Name = L"lblProfileName";
            this->lblProfileName->Size = System::Drawing::Size(308, 57);
            this->lblProfileName->TabIndex = 2;
            this->lblProfileName->Text = L"Student Name";
            // 
            // picProfile
            // 
            this->picProfile->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->picProfile->Location = System::Drawing::Point(20, 25);
            this->picProfile->Name = L"picProfile";
            this->picProfile->Size = System::Drawing::Size(100, 100);
            this->picProfile->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
            this->picProfile->TabIndex = 1;
            this->picProfile->TabStop = false;
            // 
            // pnlProfileAccent
            // 
            this->pnlProfileAccent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(212)),
                static_cast<System::Int32>(static_cast<System::Byte>(168)), static_cast<System::Int32>(static_cast<System::Byte>(85)));
            this->pnlProfileAccent->Dock = System::Windows::Forms::DockStyle::Left;
            this->pnlProfileAccent->Location = System::Drawing::Point(0, 0);
            this->pnlProfileAccent->Name = L"pnlProfileAccent";
            this->pnlProfileAccent->Size = System::Drawing::Size(5, 150);
            this->pnlProfileAccent->TabIndex = 0;
=======
            // btnRegistration
            // 
            this->btnRegistration->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(101)), static_cast<System::Int32>(static_cast<System::Byte>(29)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->btnRegistration->Cursor = System::Windows::Forms::Cursors::Hand;
            this->btnRegistration->FlatAppearance->BorderSize = 0;
            this->btnRegistration->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->btnRegistration->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.14286F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->btnRegistration->ForeColor = System::Drawing::Color::White;
            this->btnRegistration->Location = System::Drawing::Point(24, 510);
            this->btnRegistration->Name = L"btnRegistration";
            this->btnRegistration->Padding = System::Windows::Forms::Padding(12, 0, 0, 0);
            this->btnRegistration->Size = System::Drawing::Size(190, 45);
            this->btnRegistration->TabIndex = 8;
            this->btnRegistration->Text = L"Course registration";
            this->btnRegistration->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->btnRegistration->UseVisualStyleBackColor = false;
            this->btnRegistration->Click += gcnew System::EventHandler(this, &frmStudents::btnRegistration_Click);
>>>>>>> 017ec7a46ef4315d59db8078cb09975bedb3399a
            // 
            // frmStudents
            // 
            this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
                static_cast<System::Int32>(static_cast<System::Byte>(244)));
            this->ClientSize = System::Drawing::Size(1370, 749);
            this->Controls->Add(this->pnlContent);
            this->Controls->Add(this->pnlHeader);
            this->Controls->Add(this->pnlSidebar);
            this->DoubleBuffered = true;
            this->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.857143F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(37)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
                static_cast<System::Int32>(static_cast<System::Byte>(50)));
            this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
            this->MinimumSize = System::Drawing::Size(1000, 650);
            this->Name = L"frmStudents";
            this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
            this->Text = L"UARMS- Student Portal";
            this->pnlSidebar->ResumeLayout(false);
            this->pnlSidebar->PerformLayout();
            this->pnlHeader->ResumeLayout(false);
            this->pnlHeader->PerformLayout();
            this->pnlContent->ResumeLayout(false);
            this->pnlContent->PerformLayout();
            this->pnlGrades->ResumeLayout(false);
            this->pnlGradesFilter->ResumeLayout(false);
            this->pnlGradesFilter->PerformLayout();
            this->pnlBio->ResumeLayout(false);
            this->pnlBio->PerformLayout();
            this->tlpProfileDetails->ResumeLayout(false);
            this->pnlAcademicInfo->ResumeLayout(false);
            this->pnlAcademicInfo->PerformLayout();
            this->pnlPersonalInfo->ResumeLayout(false);
            this->pnlPersonalInfo->PerformLayout();
            this->pnlProfileBanner->ResumeLayout(false);
            this->pnlProfileBanner->PerformLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picProfile))->EndInit();
            this->pnlOverview->ResumeLayout(false);
            this->pnlOverview->PerformLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvCurrentCourses))->EndInit();
            this->tlpAcademicSummary->ResumeLayout(false);
            this->pnlAttendanceSummary->ResumeLayout(false);
            this->pnlAttendanceSummary->PerformLayout();
            this->pnlCredits->ResumeLayout(false);
            this->pnlCredits->PerformLayout();
            this->pnlCGPA->ResumeLayout(false);
            this->pnlCGPA->PerformLayout();
            this->pnlWelcome->ResumeLayout(false);
            this->pnlWelcome->PerformLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picStudent))->EndInit();
<<<<<<< HEAD
            this->pnlTranscript->ResumeLayout(false);
            this->pnlTranscript->PerformLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvTranscript))->EndInit();
            this->tlpTranscriptSummary->ResumeLayout(false);
            this->pnlTranscriptEarned->ResumeLayout(false);
            this->pnlTranscriptEarned->PerformLayout();
            this->pnlTranscriptAttempted->ResumeLayout(false);
            this->pnlTranscriptAttempted->PerformLayout();
            this->pnlTranscriptCGPA->ResumeLayout(false);
            this->pnlTranscriptCGPA->PerformLayout();
            this->pnlTranscriptInfo->ResumeLayout(false);
            this->pnlTranscriptInfo->PerformLayout();
            this->pnlAttendance->ResumeLayout(false);
            this->pnlAttendance->PerformLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvAttendance))->EndInit();
            this->tlpAttendanceSummary->ResumeLayout(false);
            this->pnlClassesMissed->ResumeLayout(false);
            this->pnlClassesMissed->PerformLayout();
            this->pnlClassesAttended->ResumeLayout(false);
            this->pnlClassesAttended->PerformLayout();
            this->pnlOverallAttendance->ResumeLayout(false);
            this->pnlOverallAttendance->PerformLayout();
            this->pnlAttendanceFilter->ResumeLayout(false);
            this->pnlAttendanceFilter->PerformLayout();
            this->pnlGrades->ResumeLayout(false);
            this->pnlGrades->PerformLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvGrades))->EndInit();
            this->tlpGradesSummary->ResumeLayout(false);
            this->pnlEarnedCredits->ResumeLayout(false);
            this->pnlEarnedCredits->PerformLayout();
            this->pnlAttemptedCredits->ResumeLayout(false);
            this->pnlAttemptedCredits->PerformLayout();
            this->pnlSemesterGPA->ResumeLayout(false);
            this->pnlSemesterGPA->PerformLayout();
            this->pnlGradesFilter->ResumeLayout(false);
            this->pnlGradesFilter->PerformLayout();
            this->pnlBio->ResumeLayout(false);
            this->pnlBio->PerformLayout();
            this->tlpProfileDetails->ResumeLayout(false);
            this->pnlAcademicInfo->ResumeLayout(false);
            this->pnlAcademicInfo->PerformLayout();
            this->pnlPersonalInfo->ResumeLayout(false);
            this->pnlPersonalInfo->PerformLayout();
            this->pnlProfileBanner->ResumeLayout(false);
            this->pnlProfileBanner->PerformLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picProfile))->EndInit();
=======
>>>>>>> 017ec7a46ef4315d59db8078cb09975bedb3399a
            this->ResumeLayout(false);

        }
#pragma endregion
        private: void ShowPage(Panel^ page, Button^ activeButton,
            String^ title, String^ subtitle) {

            // Hide all content pages
            pnlOverview->Hide();
            pnlBio->Hide();
            pnlGrades->Hide();
            pnlAttendance->Hide();
            pnlTranscript->Hide();

            // Reset navigation button colours
            Color normalColor = Color::FromArgb(101, 29, 50);

            btnOverview->BackColor = normalColor;
            btnBio->BackColor = normalColor;
            btnGrades->BackColor = normalColor;
            btnAttendance->BackColor = normalColor;
            btnTranscript->BackColor = normalColor;

            // Display the selected page
            page->Show();
            page->BringToFront();

            // Highlight the selected navigation button
            activeButton->BackColor = Color::FromArgb(133, 67, 88);

            // Update the header
            lblPageTitle->Text = title;
            lblAcademicPeriod->Text = subtitle;
        }

     //OVERVIEW
    //OVERVIEW
private: System::Void btnOverview_Click(System::Object^ sender, System::EventArgs^ e) {
    ShowPage(pnlOverview, btnOverview,
        "Student Overview",
        "Academic Year 2026/27 - Fall Semester");
}

       //ATTENDANCE BUTTON
private: System::Void btnAttendance_Click(System::Object^ sender, System::EventArgs^ e) {
    ShowPage(pnlAttendance, btnAttendance,
        "Attendance",
        "View your course attendance records");
}

       //LOGOUT BUTTON
private: System::Void btnLogout_Click(System::Object^ sender, System::EventArgs^ e) {
    this->Close();
}

       //PROFILE BUTTON
private: System::Void btnBio_Click(System::Object^ sender, System::EventArgs^ e) {
    ShowPage(pnlBio, btnBio,
        "My Profile",
        "Personal and academic information");
}

       // MY GRADES BUTTON
private: System::Void btnGrades_Click(System::Object^ sender, System::EventArgs^ e) {
    ShowPage(pnlGrades, btnGrades,
        "My Grades",
        "View your academic performance");
}

       //TRANSCRIPT BUTTON
private: System::Void btnTranscript_Click(System::Object^ sender, System::EventArgs^ e) {
    ShowPage(pnlTranscript, btnTranscript,
        "Academic Transcript",
        "Consolidated academic record");
}
private: System::Void btnTranscript_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void btnRegistration_Click(System::Object^ sender, System::EventArgs^ e) {
    if (session == nullptr || session->Role != "Student")
        return;

    frmEnrollment^ frmRegistration =
        gcnew frmEnrollment(session);

    try {
        frmRegistration->ShowDialog(this);
    }
    finally {
        delete frmRegistration;
    }
}
private: System::Void InitializeComponent() {
    this->SuspendLayout();
    // 
    // frmStudents
    // 
    this->ClientSize = System::Drawing::Size(614, 441);
    this->Name = L"frmStudents";
    this->Load += gcnew System::EventHandler(this, &frmStudents::frmStudents_Load);
    this->ResumeLayout(false);
}
private: System::Void frmStudents_Load(System::Object^ sender, System::EventArgs^ e) {
}
};
}
