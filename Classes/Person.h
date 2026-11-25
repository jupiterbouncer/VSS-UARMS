#pragma once

using namespace System;

namespace UARMS {

	public ref class Person abstract {
	protected:
		int id;
		String^ name;
		DateTime dob;
		String^ contact;
		String^ email;

	public:
		Person() : id(0), name(""), dob(DateTime::Now), contact(""), email("") {}

		Person(int id, String^ name, DateTime dob, String^ contact, String^ email) {
			this->id = id;
			this->name = name;
			this->dob = dob;
			this->contact = contact;
			this->email = email;
		}

		// Properties
		property int Id {
			int get() { return id; }
			void set(int value) { id = value; }
		}

		property String^ Name {
			String^ get() { return name; }
			void set(String^ value) { name = value; }
		}

		property DateTime Dob {
			DateTime get() { return dob; }
			void set(DateTime value) { dob = value; }
		}

		property String^ Contact {
			String^ get() { return contact; }
			void set(String^ value) { contact = value; }
		}

		property String^ Email {
			String^ get() { return email; }
			void set(String^ value) { email = value; }
		}

		// Polymorphic method
		virtual String^ GetDetails() {
			return String::Format("{0} ({1})", name, email);
		}
	};
}