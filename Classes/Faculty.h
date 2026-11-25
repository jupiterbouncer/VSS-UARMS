#pragma once
#include "Person.h"

namespace UARMS {

	public ref class Faculty : public Person {
	private:
		String^ staffId;
		String^ rank;
		int departmentId;

	public:
		Faculty() : Person(), staffId(""), rank("Lecturer"), departmentId(0) {}

		Faculty(int id, String^ name, DateTime dob, String^ contact, String^ email,
			String^ staffId, String^ rank, int departmentId)
			: Person(id, name, dob, contact, email) {
			this->staffId = staffId;
			this->rank = rank;
			this->departmentId = departmentId;
		}

		property String^ StaffId {
			String^ get() { return staffId; }
			void set(String^ value) { staffId = value; }
		}

		property String^ Rank {
			String^ get() { return rank; }
			void set(String^ value) { rank = value; }
		}

		property int DepartmentId {
			int get() { return departmentId; }
			void set(int value) { departmentId = value; }
		}

		virtual String^ GetDetails() override {
			return String::Format("[Faculty: {0}] {1} ({2})", staffId, name, rank);
		}
	};
}