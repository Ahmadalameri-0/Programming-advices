#include <iostream>
using namespace std;

void	swap(int *n1, int *n2)
{
	int temp;

	temp = *n1;
	*n1 = *n2;
	*n2 = temp;
}

int	main()
{
	int a = 1, b = 2;

	cout << "Befor swapping: " << endl;
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;

	swap(&a, &b);

	cout << "After swapping: " << endl;
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;
	int v = 10, c = 20;
	swap(&v, &c);
	cout << "v = " << v << endl;
	cout << "c = " << c << endl;

	return 0;
}