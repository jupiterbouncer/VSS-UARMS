#pragma once
#include "Classes/Person.h"

using namespace System;

namespace VSSUARMS {
	public ref class UserSession sealed
	{
	private:
		UARMS::Person^ person;
		String^ role;

	public:
		UserSession(UARMS::Person^ person, String^ role)
		{
			this->person = person;
			this->role = role;
		}

		property int PersonID {
			int get() { return person->Id; }
		}

		property String^ FullName {
			String^ get() { return person->Name; }
		}

		property String^ Role {
			String^ get() { return role; }
		}

		String^ GetDetails() {
			return person->GetDetails();
		}
	};
}