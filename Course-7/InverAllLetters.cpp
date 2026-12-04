#include <iostream>

using namespace std;

string  ReadString()
{
    string  str;

    cout << "\nPlease Enter Your String: \n";
    getline(cin, str);
    return str;
}

char    InvertLetterCase(char c)
{
    return isupper(c) ? tolower(c) : toupper(c);
}

string  InvertAllLettersCase(string str)
{
    for (short i = 0; i < str.length(); i++)
    {
        str[i] = InvertLetterCase(str[i]);
    }
    return str;
}

int main()
{
    string  str = ReadString();

    cout << "\nString After Inverting case: \n";
    str = InvertAllLettersCase(str);
    cout << str << endl;

    return (0);
}