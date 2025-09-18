#include "Human.h"
#include <iostream>
using namespace std;

Human::Human()
{
	surname = nullptr;
	id = 0;
}

Human::Human(const char* s, int i)
{
	surname = new char[strlen(s) + 1];
	strcpy_s(surname, strlen(s) + 1, s);

	id = i;
}

Human::~Human()
{
	delete[] surname;
}

char* Human::GetSurname()
{
	return nullptr;
}

int Human::GetID()
{
	return 0;
}

void Human::SetSurname(const char* NewSurname)
{
	if (surname != nullptr)
	{
		delete[] surname;
	}
	surname = new char[strlen(NewSurname) + 1];
	strcpy_s(surname, strlen(NewSurname) + 1, NewSurname);
}

void Human::SetID(int NewID)
{
	id = NewID;
}
