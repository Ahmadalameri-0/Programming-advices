#include <iostream>
using namespace std;

float   MyAbs(float Number)
{
    if (Number > 0)
        return Number;
    else
        return Number * -1;
}

float   ReadNum()
{
    float Num;
    cout << "Please enter a number? \n";
    cin >> Num;
    return Num;
}

int main()
{
    float Number = ReadNum();
    cout << "My abs Result: " << MyAbs(Number) << endl;
    cout << "C++ abs Result: " << abs(Number) << endl;

    return 0;
}