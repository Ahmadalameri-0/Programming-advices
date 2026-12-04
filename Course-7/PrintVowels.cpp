#include <iostream>

using namespace std;

string  ReadString()
{
    string  str;

    cout << "\nPlease Enter Your Sting? \n";
    getline(cin, str);
    return str;
}

bool    IsVowels(char c)
{
    c = tolower(c);

    return ((c == 'a') || (c == 'e') || (c == 'i') || (c == 'o') || (c == 'u'));
}

void    PrintVowels(string str)
{
    cout << "Vowels in string are: ";

    for (short i = 0; i < str.length(); i++)
    {
        if (IsVowels(str[i]))
        {
            cout << str[i] << "  ";
        }
    }
    cout << "\n";
}

int main()
{
    string  str = ReadString();

    PrintVowels(str);

    return (0);
}