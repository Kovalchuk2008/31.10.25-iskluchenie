#pragma once
#include <iostream>
#include <string>
using namespace std;



class Student
{
	string name;
	string surname;
	int age;
	double Average; // средний бал
	int year; // курс обучение от 1 до 5
public:
	Student();
	Student(string n, string s, int a, double Av, int y);
	void Print();
	void Input();

	void SetYear(int y);
	void SetAverage(int Av);
	void SetAge(int a);
};
Student::Student()
{
	age = 0;
	Average = 0.0;
	year = 0;
}

Student::Student(string n, string s, int a, double Av, int y)
{
	name = n;
	surname = s;

	if (a < 17 || a > 65)
	{
		throw "Age exception!!!";
	}
	age = a;

	if (Av < 0)
	{
		throw "Avarage exception!!!";
	}
	Average = Av;

	if (y < 1 || y > 5)
	{
		throw "Age Exception!!!";
	}
	year = y;
}

void Student::Print()
{
	cout << "Name:" << name << "\t"
		<< "Surname:" << surname << "\t"
		<< "Age:" << age << "\t"
		<< "Average:" << Average << "\t"
		<< "Year:" << year << endl << endl;
}

void Student::Input()
{
	cout << "Enter name:";
	cin >> name;

	cout << "Enter surname:";
	cin >> surname;

	cout << "Enter age:";
	cin >> age;
	if (age < 17 || age > 65)
	{
		throw "Age exception!!!";
	}

	cout << "Enter average:";
	cin >> Average;
	if (Average < 0)
	{
		throw ("Average exception!!!");
	}

	cout << "Enter year:";
	cin >> year;
	if (year < 1 || year > 5)
	{
		throw "Year exception!!!";
	}
}

void Student::SetYear(int y)
{
	if (y < 1 || y > 5)
	{
		throw "Year error\n";
	}
	year = y;
}

void Student::SetAverage(int Av)
{
	if (Av < 0)
	{
		throw "Average error\n";
	}
	Average = Av;
}

void Student::SetAge(int a)
{
	if (a < 17 || a > 65)
	{
		throw "Age error\n";
	}
	age = a;
}

