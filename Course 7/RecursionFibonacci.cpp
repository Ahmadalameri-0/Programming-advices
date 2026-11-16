#include <iostream>

using namespace std;

void    PrintFibonacciRecursion(int Num, int Prev1, int Prev2)
{
    int Fibonacci = 0;

    if (Num > 0)
    {
        Fibonacci = Prev2 + Prev1;
        Prev2 = Prev1;
        Prev1 = Fibonacci;
        cout << Fibonacci << "    ";
        PrintFibonacciRecursion(Num - 1, Prev1, Prev2);
    }
}

int main()
{
    PrintFibonacciRecursion(10, 0, 1);

    return (0);
}