# pragma once

#include <iostream>
using namespace std;

namespace MyLib
{
    void    Test()
    {
        cout << "This is my first function in my lib!" << endl;
    }

    int Sum2Numbers(int num1, int num2)
    {
        return num1 + num2;
    }

    
}
