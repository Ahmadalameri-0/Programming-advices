#include <iostream>

using namespace std;

# define SQUARE(x) ((x) * (x)) // Macro

int	main()
{
	int x = SQUARE(5);
	cout << x << endl;

	int *ptrX;
	float *ptrY;

	ptrX = new int;
	ptrY = new float;

	*ptrX = 45;
	*ptrY = 58.34f;

	cout << *ptrX << endl;
	cout << *ptrY << endl;

	delete ptrX;
	delete ptrY;

	return 0;
}