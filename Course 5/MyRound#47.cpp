#include <iostream>
#include <math.h>
using namespace std;

float   GetFractionPart(float Number)
{
    return Number - int(Number);
}

int MyRound(float Number)
{
    int InPart;
    InPart = int(Number);

    float FractionsPart = GetFractionPart(Number);

    if (abs(FractionsPart) >= 0.5)
    {
        if (Number > 0)
            return ++InPart;
        else
            return --InPart;
    }
    else
    {
        return InPart;
    }
}

float ReadNum()
{
    float Num;

    cout << "Enter Number? \n";
    cin >> Num;
    return Num;
}

int main()
{
    float Number = ReadNum();

    cout << "My Round Result: \n" << MyRound(Number) << endl;
    cout << "C++ Round Result: \n" << round(Number) << endl;

    return 0;
}