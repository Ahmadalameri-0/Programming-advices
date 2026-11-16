#include <iostream>

using namespace std;

string  ReadString()
{
    string  str;

    cout << "\nPlease Enter Your String\n";
    getline(cin, str);

    return str;
}

string  UpperAllString(string str)
{
    for (short i = 0; i < str.length(); i++)
    {
        str[i] = toupper(str[i]);
    }
    return str;
}

string  LowerAllString(string str)
{
    for (short i = 0; i < str.length(); i++)
    {
        str[i] = tolower(str[i]);
    }
    return str;
}

int main()
{
    string str = ReadString();
    cout << "\nString after Upper: \n";
    str = UpperAllString(str);
    cout << str << endl;

    cout << "\nString after Lower: \n";
    str = LowerAllString(str);
    cout << str << endl;

    return (0);
}