#include <iostream>
#include <math.h>
using namespace std;

float   ReadNumber()
{
    float	Number;

    cout << "Enter Number? \n";
    cin >> Number;
    return Number;
}

float   GetFractionPart(float Number)
{
    return Number - int(Number);
}

int MyCeil(float Number)
{
    if (abs(GetFractionPart(Number)) > 0)
        if (Number > 0)
            return int(Number) + 1;
        else
            return int(Number);
    else
        return Number;
}

int main()
{
    float Number = ReadNumber();

    cout << "MyCeil Result: \n" << MyCeil(Number) << endl;
    cout << "C++ Result: \n" << ceil(Number) << endl;

    return 0;
}