#include <iostream>
using namespace std;

int	main()
{
	int x = 10;
	int *ptr2 = &x;
	cout << *ptr2 << endl;
	int num;
	cout << "Enter total number of students\n";
	cin >> num;

	float *ptr;

	ptr = new float[num];

	cout << "Enter grades of students." << endl;

	for (int i = 0; i < num; i++)
	{
		cout << "Student " << i + 1 << ": ";
		cin >> *(ptr + i);
	}

	cout << "\nDisplaying grades of students." << endl;
	for (int i = 0; i < num; i++)
	{
		cout << "Student " << i + 1 << ": " << *(ptr + i) << endl;
	}
	delete[] ptr;

	return 0;
}
