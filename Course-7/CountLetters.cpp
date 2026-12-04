#include <iostream>

using namespace std;

string  ReadString()
{
    string  str;

    cout << "Please Enter Your String? \n";
    getline(cin, str);
    return str;
}

char    ReadChar()
{
    char    c;
    cout << "Enter Your Character? \n";
    cin >> c;
    return c;
}

short   CountLetters(string str, char letter)
{
    short   counter = 0;

    for (short i = 0; i < str.length(); i++)
    {
        if (str[i] == letter)
        {
            counter++;
        }
    }
    return counter;
}

int main()
{
    string  str = ReadString();
    char    c = ReadChar();

    cout << "String Length = " << CountLetters(str, c);

    return (0);
}