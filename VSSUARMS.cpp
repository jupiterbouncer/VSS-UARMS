// AcademicRecordsSystem.cpp : entry point for the CLR Windows Forms application

#include "frmLogIn.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThread]
int main(array<String^>^ args) {
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    VSSUARMS::frmLogIn form;
    Application::Run(% form);

    return 0;
}