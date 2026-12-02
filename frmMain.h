#pragma once
#include "frmStudents.h"
#include "frmCourses.h"
#include "frmEnrollment.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace System::Drawing;

namespace VSSUARMS {
    public ref class frmMain : public System::Windows::Forms::Form {
    public:
        frmMain() {
            InitializeComponent();
        }

    protected:
        ~frmMain() {
            if (components) {
                delete components;
            }
        }

    private:
        System::ComponentModel::Container^ components;
        System::Windows::Forms::Button^ btnStudents;
        System::Windows::Forms::Button^ btnCourses;
        System::Windows::Forms::Button^ btnEnrollment;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            this->btnStudents = (gcnew System::Windows::Forms::Button());
            this->btnCourses = (gcnew System::Windows::Forms::Button());
            this->btnEnrollment = (gcnew System::Windows::Forms::Button());
            this->SuspendLayout();
            //
            // btnStudents
            //
            this->btnStudents->Location = System::Drawing::Point(20, 20);
            this->btnStudents->Text = "Manage Students";
            this->btnStudents->Size = System::Drawing::Size(180, 30);
            this->btnStudents->Name = L"btnStudents";
            this->btnStudents->TabIndex = 0;
            this->btnStudents->Click += gcnew System::EventHandler(this, &frmMain::btnStudents_Click);
            //
            // btnCourses
            //
            this->btnCourses->Location = System::Drawing::Point(20, 60);
            this->btnCourses->Text = "Manage Courses";
            this->btnCourses->Size = System::Drawing::Size(180, 30);
            this->btnCourses->Name = L"btnCourses";
            this->btnCourses->TabIndex = 1;
            this->btnCourses->Click += gcnew System::EventHandler(this, &frmMain::btnCourses_Click);
            //
            // btnEnrollment
            //
            this->btnEnrollment->Location = System::Drawing::Point(20, 100);
            this->btnEnrollment->Text = "Enrollment & Grades";
            this->btnEnrollment->Size = System::Drawing::Size(180, 30);
            this->btnEnrollment->Name = L"btnEnrollment";
            this->btnEnrollment->TabIndex = 2;
            this->btnEnrollment->Click += gcnew System::EventHandler(this, &frmMain::btnEnrollment_Click);
            //
            // frmMain
            //
            this->ClientSize = System::Drawing::Size(250, 160);
            this->Controls->Add(this->btnStudents);
            this->Controls->Add(this->btnCourses);
            this->Controls->Add(this->btnEnrollment);
            this->Name = L"frmMain";
            this->Text = L"VSS - Academic Record Systems - Dashboard";
            this->ResumeLayout(false);
            this->PerformLayout();
        }
#pragma endregion

        System::Void btnStudents_Click(System::Object^ sender, System::EventArgs^ e) {
            frmStudents^ f = gcnew frmStudents();
            f->Show();
        }

        System::Void btnCourses_Click(System::Object^ sender, System::EventArgs^ e) {
            frmCourses^ f = gcnew frmCourses();
            f->Show();
        }

        System::Void btnEnrollment_Click(System::Object^ sender, System::EventArgs^ e) {
            frmEnrollment^ f = gcnew frmEnrollment();
            f->Show();
        }
    };
}
