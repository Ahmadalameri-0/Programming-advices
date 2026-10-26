#include <iostream>
#include <math.h>
using namespace std;

float ReadNumber()
{
    float Number;

    cout << "Enter Number? \n";
    cin >> Number;

    return Number;
}

int MySqrt(float Number)
{
    return pow(Number, 0.5);
}

int main()
{
    float Number = ReadNumber();

    cout << "MySqrt Result: \n" << MySqrt(Number) << endl;
    cout << "C++ Result: \n" << sqrt(Number) << endl;

    return 0;
}