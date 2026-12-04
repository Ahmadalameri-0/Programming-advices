#include <iostream>
using namespace std;

int	main()
{
	int		Page = 1, TotalPages = 10;

	printf("The page number = %d \n", Page);
	printf("You are in Page %d of %d \n", Page, TotalPages);

	printf("The page number = %0*d \n", 2, Page);
	printf("The page number = %0*d \n", 3, Page);
	printf("The page number = %0*d \n", 4, Page);
	printf("The page number = %0*d \n", 5, Page);

	int Number1 = 20, Number2 = 30;
	printf("The Result of %d + %d = %d \n", Number1, Number2, Number1 + Number2);

	float	PI = 3.14159265;

	printf("\nPrecision specification of %.*f\n", 1, PI);
	printf("Precision specification of %.*f\n", 2, PI);
	printf("Precision specification of %.*f\n", 3, PI);
	printf("Precision specification of %.*f\n", 4, PI);

	float x = 7.0, y = 9.0;
	printf("\nThe float division is: %.3f / %.3f = %.3f\n", x, y, x / y);

	double d = 12.45;
	printf("\nThe double value is: %.3f\n", d);

	char name[] = "Ahmad Bani Amer";
	char school[] = "Programming Advices";
	printf("\n\nDear %s, How are you? \n", name);
	printf("Welcome to %s School!\n", school);

	char c = 'S';

	printf("\nSetting the width of c: %*c\n", 1, c);
	printf("Setting the width of c: %*c\n", 2, c);
	printf("Setting the width of c: %*c\n", 3, c);
	printf("Setting the width of c: %*c\n", 4, c);


	return (0);
}