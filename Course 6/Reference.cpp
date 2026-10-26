#include <iostream>
using namespace std;

void	Function1(int &x)
{
	x++;
}

int	main()
{
	int a = 10;
	int &x = a;

	cout << &a << endl;
	cout << &x << endl;
	a = 20;
	cout << a << endl;
	cout << x << endl;

	return (0);
}