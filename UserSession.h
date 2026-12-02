#pragma once
using namespace System;

namespace VSSUARMS {
    public ref class UserSession sealed {
    private:
        int id;
        String^ name;
        String^ role;
    public:
        UserSession(int id, String^ name, String^ role) {
            this->id = id;
            this->name = name;
            this->role = role;
        }
        property int PersonID { int get() { return id; } }
        property String^ FullName { String^ get() { return name; } }
        property String^ Role { String^ get() { return role; } }
    };
}
