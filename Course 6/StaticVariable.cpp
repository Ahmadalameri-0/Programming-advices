#include <iostream>
using namespace std;

void	MyFun()
{
	static int Number = 1;

	cout << "Value of Number: " << Number << " \n";
	Number++;
}

int	main()
{
	MyFun();
	MyFun();
	MyFun();

	return (0);
}