#include <iostream>
using namespace std;

void	ReadNumber(int num)
{
	string	result;

	result = (num == 0) ? "Zero" : ((num > 0) ? "POSITIVE" : "NEGATIVE");
	cout << "\nNumber is " << result;
}

int	main()
{
	int num;
	cout << "\nEnter your number? \n";
	cin >> num;
	ReadNumber(num);

	return 0;
}