#include <vector>
#include <iostream>

using namespace std;

int	main()
{
	vector<int> num{1, 2, 3, 4, 5};

	try
	{
		cout << num.at(5);
	}
	catch (...)
	{
		cout << "out of range\n";
	}

	return (0);
}
