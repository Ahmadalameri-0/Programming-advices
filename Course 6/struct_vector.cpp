#include <vector>
#include <iostream>

using namespace std;

struct stEmployee
{
	string FirstName;
	string LastName;
	float Salary;
};

int	main()
{
	vector<stEmployee> vEmployee;

	stEmployee tempEmployee;

	tempEmployee.FirstName = "Ahmad";
	tempEmployee.LastName = "Bani Amer";
	tempEmployee.Salary = 5000;
	vEmployee.push_back(tempEmployee);

	tempEmployee.FirstName = "Ali";
	tempEmployee.LastName = "Mortada";
	tempEmployee.Salary = 300;
	vEmployee.push_back(tempEmployee);

	tempEmployee.FirstName = "Mohammad";
	tempEmployee.LastName = "Al-Abdallah";
	tempEmployee.Salary = 2000;
	vEmployee.push_back(tempEmployee);

	cout << "\nEmployees Vector: \n\n";
	for (stEmployee &Employee : vEmployee)
	{
		cout << "FirstName: " << Employee.FirstName << endl;
		cout << "LastName: " << Employee.LastName << endl;
		cout << "Salary: " << Employee.Salary << endl;
		cout << endl;
	}

	return (0);
}