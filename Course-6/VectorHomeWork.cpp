#include <iostream>
#include <vector>

using namespace std;

struct	stEmployee
{
	string	FirstName;
	string	LastName;
	float	Salary;
};

void	ReadEmployee(vector <stEmployee> &vEmployee)
{
	char ReadMore = 'Y';
	stEmployee tempEmployee;

	while (ReadMore == 'Y' || ReadMore == 'y')
	{
		cout << "First Name? ";
		cin >> tempEmployee.FirstName;

		cout << "Last Name? ";
		cin >> tempEmployee.LastName;

		cout << "Salary? ";
		cin >> tempEmployee.Salary;

		vEmployee.push_back(tempEmployee);

		cout << "\nDo you want to add more employees? Y/N ";
		cin >> ReadMore;
	}
}

void	PrintEmployee(vector <stEmployee> &vEmployee)
{
	cout << "\nEmployees Vector: \n\n";
	for (stEmployee &i : vEmployee)
	{
		cout << "First Name: " << i.FirstName << endl;
		cout << "Last Name: " << i.LastName << endl;
		cout << "Salary: " << i.Salary << endl;
		cout << endl;
	}
}

int	main()
{
	vector<stEmployee> vEmployee;
	ReadEmployee(vEmployee);
	PrintEmployee(vEmployee);
}