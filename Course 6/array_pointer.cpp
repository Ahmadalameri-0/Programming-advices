#include <iostream>

using namespace std;

int	main()
{
	int array[4] = {10, 11, 12, 13};
	int *ptr;
	ptr = array;

	// ptr is equivalent to &arr[0]
	// ptr + 1 is equivalent to &arr[1]
	// ptr + 2 is equivalent to &arr[2]
	// ptr + 3 is equivalent to &arr[3]

	cout << "\nAddress are: \n";
	cout << "Address index[0]: " << ptr << endl;
	cout << "Address index[1]: " << ptr + 1 << endl;
	cout << "Address index[2]: " << ptr + 2 << endl;
	cout << "Address index[3]: " << ptr + 3 << "\n\n";

	for (int i = 0; i < 4; i++)
	{
		cout << "Index: " << i
			 << " | Address: " << ptr + i
			 << " | Value: " << *(ptr + i)
			 << endl;
	}

	return 0;
}