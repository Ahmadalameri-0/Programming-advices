#include <iostream>

using namespace std;

void    PrintFibonacci(short num)
{
    int feb = 0;
    int Prev1 = 1, Prev2 = 0;
    cout << "1   ";
    for (short i = 2; i <= num; i++)
    {
        feb = Prev1 + Prev2;
        cout << feb << "    ";
        Prev2 = Prev1;
        Prev1 = feb;
    }
}

int main()
{
    PrintFibonacci(10);

    return (0);
}