#include <iostream>
using namespace std;

void	PrintNumbers(int M, int N)
{
	if (M >= N)
	{
		cout << M << " ";
		PrintNumbers(M - 1, N);
	}
}

int	main()
{
	PrintNumbers(8, 0);
	return (0);
}
