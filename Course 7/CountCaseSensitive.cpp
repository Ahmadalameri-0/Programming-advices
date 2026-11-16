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

    cout << "Please Enter Your Char? \n";
    cin >> c;
    return c;
}

short   CountLetter(string str, char letter, bool Match = true)
{
    short   counter = 0;

    for (short i = 0; i < str.length(); i++)
    {
        if (Match)
        {
            if (str[i] == letter)
                counter++;
        }
        else
        {
            if (tolower(str[i]) == tolower(letter))
                counter++;
        }
    }
    return counter;
}

char    InvertLetterCase(char c)
{
    return isupper(c) ? tolower(c) : toupper(c);
}

int main()
{
    string  str = ReadString();
    char    c = ReadChar();

    cout << "\nLetter \'" << c << "\' Count = " << CountLetter(str, c);
    cout << "\nLetter \'" << c << "\' ";
    cout << "Or \'" << InvertLetterCase(c) << "\' ";
    cout << "Count = " << CountLetter(str, c, false);

    return (0);
}