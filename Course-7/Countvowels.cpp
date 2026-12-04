#include <iostream>

using namespace std;

string  ReadString()
{
    string str;
    cout << "Please Enter Your string? \n";
    getline(cin, str);
    return str;
}

bool    IsVowel(char c)
{
    c = tolower(c);
    return ((c == 'a') || (c == 'e') || (c == 'i') || (c == 'o') || (c == 'u'));
}

short   CountVowels(string str)
{
    short counter = 0;

    for (short i = 0; i < str.length(); i++)
    {
        if (IsVowel(str[i]))
            counter++;
    }
    return counter;
}

int main()
{
    string str = ReadString();
    cout << "\nNumber of vowels is: " << CountVowels(str) << endl;
    return (0);
}