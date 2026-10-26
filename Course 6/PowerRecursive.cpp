#include <iostream>
using namespace std;

int	recursive_power(int number, int	power)
{

	if (power < 0)
		return (0);
	else if (power == 0)
		return (1);
	else
	{
		return (number * recursive_power(number, power - 1));
	}
}

int	main()
{
	cout << recursive_power(2, 4) << endl;
	cout << recursive_power(2, 5) << endl;

	return (0);
}