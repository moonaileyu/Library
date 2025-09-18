#pragma once
class Human
{
private:
	char* surname;
	int id;

public:
	Human();
	Human(const char* s, int i);
	~Human();

	char* GetSurname();
	int GetID();

	void SetSurname(const char* NewSurname);
	void SetID(int NewID);
};