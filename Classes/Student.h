#pragma once
#include "Person.h"

namespace UARMS {

	public ref class Student : public Person {
	private:
		String^ studentId;
		int yearGroup;
		int programmeId;

	public:
		Student() : Person(), studentId(""), yearGroup(2028), programmeId(0) {}

		Student(int id, String^ name, DateTime dob, String^ contact, String^ email,
			String^ studentId, int yearGroup, int programmeId)
			: Person(id, name, dob, contact, email) {
			this->studentId = studentId;
			this->yearGroup = yearGroup;
			this->programmeId = programmeId;
		}

		property String^ StudentId {
			String^ get() { return studentId; }
			void set(String^ value) { studentId = value; }
		}

		property int YearGroup {
			int get() { return yearGroup; }
			void set(int value) { yearGroup = value; }
		}

		property int ProgrammeId {
			int get() { return programmeId; }
			void set(int value) { programmeId = value; }
		}

		virtual String^ GetDetails() override {
			return String::Format("[Student: {0}] {1} - Class of {2}", studentId, name, yearGroup);
		}
	};
}