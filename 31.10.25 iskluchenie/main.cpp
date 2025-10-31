#include <iostream>
#include "Student.h"
using namespace std;




int main()
{

	try
	{
		Student obj((string)"Ivan", "Petrov", 19, 11.7, 2);
		obj.Input();
		obj.Print();
	}

	catch (const char * str)
	{
		cout << str;
	}

}

