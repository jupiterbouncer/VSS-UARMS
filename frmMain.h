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

    private:
        System::Windows::Forms::Button^ btnStudents;
        System::Windows::Forms::Button^ btnCourses;
        System::Windows::Forms::Button^ btnEnrollment;

        void InitializeComponent() {
            this->btnStudents = gcnew Button();
            this->btnCourses = gcnew Button();
            this->btnEnrollment = gcnew Button();

            this->btnStudents->Text = "Manage Students";
            this->btnStudents->Location = Point(20, 20);
            this->btnStudents->Size = System::Drawing::Size(180, 30);
            this->btnStudents->Click += gcnew EventHandler(this, &frmMain::btnStudents_Click);

            this->btnCourses->Text = "Manage Courses";
            this->btnCourses->Location = Point(20, 60);
            this->btnCourses->Size = System::Drawing::Size(180, 30);
            this->btnCourses->Click += gcnew EventHandler(this, &frmMain::btnCourses_Click);

            this->btnEnrollment->Text = "Enrollment & Grades";
            this->btnEnrollment->Location = Point(20, 100);
            this->btnEnrollment->Size = System::Drawing::Size(180, 30);
            this->btnEnrollment->Click += gcnew EventHandler(this, &frmMain::btnEnrollment_Click);

            this->Text = "VSS - Academic Record Systems - Dashboard";
            this->ClientSize = System::Drawing::Size(250, 160);
            this->Controls->Add(btnStudents);
            this->Controls->Add(btnCourses);
            this->Controls->Add(btnEnrollment);
        }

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