#pragma once
#include "Person.h"

namespace UARMS {

	public ref class Admin : public Person {
	private:
		String^ staffId;
		String^ role;

	public:
		Admin() : Person(), staffId(""), role("Registrar") {}

		Admin(int id, String^ name, DateTime dob, String^ contact, String^ email,
			String^ staffId, String^ role)
			: Person(id, name, dob, contact, email) {
			this->staffId = staffId;
			this->role = role;
		}

		property String^ StaffId {
			String^ get() { return staffId; }
			void set(String^ value) { staffId = value; }
		}

		property String^ Role {
			String^ get() { return role; }
			void set(String^ value) { role = value; }
		}

		virtual String^ GetDetails() override {
			return String::Format("[Admin: {0}] {1} - {2}", staffId, name, role);
		}
	};
}