#include <iostream>

using namespace std;

string  TrimLeft(string str)
{
    for (size_t i = 0; i < str.length(); i++)
    {
        if (str[i] != ' ')
        {
            return str.substr(i, str.length() - i);
        }
    }
    return "";
}

string  TrimRight(string str)
{
    for (size_t i = 0; i < str.length(); i++)
    {
        if (str[i] == ' ')
        {
            return str.substr(i, str.length() - i);
        }
    }
    return "";
}

string  Trim(string str)
{
    return (TrimLeft(TrimRight(str)));
}

int main()
{
    string  str = "    Ahmad Bani Amer    ";

    cout << "\nString     = " << str;
    cout << "\n\nTrim Left  = " << TrimLeft(str);
    cout << "\nTrim Right = " << TrimRight(str);
    cout << "\nTrim       = " << Trim(str) << endl;

    return (0);
}