#include <iostream>

using namespace std;

struct stEmployee
{
	string Name;
	float Salary;
};

int	main()
{
	stEmployee Employee, *ptr;

	Employee.Name = "Ahmad Bani Amer";
	Employee.Salary = 4000;

	cout << Employee.Name << endl;
	cout << Employee.Salary << endl;

	ptr = &Employee;

	cout << "\nUsing Pointer: \n";
	cout << ptr->Name << endl;
	cout << ptr->Salary << endl;

	return (0);
}