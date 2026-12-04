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

int MyFloor(float Number)
{
    if (Number > 0)
        return int(Number);
    else
        return int(Number) - 1;
}

int main()
{
    float Number = ReadNumber();

    cout << "MyFloor Result: \n" << MyFloor(Number) << endl;
    cout << "C++ Floor Result: \n" << floor(Number) << endl;

    return 0;
}