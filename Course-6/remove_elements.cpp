#include <vector>
#include <iostream>

using namespace std;

int	main()
{
	vector<int> vNumbers;

	vNumbers.push_back(10);

	vNumbers.push_back(20);
	vNumbers.push_back(30);

	vNumbers.clear();
	/* cout << "Stack Size = " << vNumbers.size() << endl;
	vNumbers.pop_back();
	vNumbers.pop_back();
	if (!vNumbers.empty())
		vNumbers.pop_back();
	cout << "Stack Size = " << vNumbers.size() << endl; */

	cout << "Numbers Vectors: \n";
	for (int &i : vNumbers)
	{
		cout << i << endl;
	}
	cout << endl;

	return 0;
}