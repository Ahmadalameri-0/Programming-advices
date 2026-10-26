#include <iostream>
using namespace std;

int	main()
{
	int a = 10;

	cout << a << endl;
	cout << &a << endl;

	int *p = &a;

	cout << p << endl;
	cout << *p << endl;

	*p = 20;

	cout << a << endl;
	cout << *p << endl;

	a = 30;
	int t = 50;
	

	cout << a << endl;
	cout << *p << endl;

	int b = 78;
	int &x = b;

	cout << &b << endl;
	cout << &x << endl;

	cout << b << endl;
	cout << x << endl;

	p = &b;
	cout << p << endl;
	cout << *p << endl;
}