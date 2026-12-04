#include <iostream>

using namespace std;

string  ReadString()
{
    string str;

    cout << "Please Enter Your String?\n";
    getline(cin, str);
    return str;
}

string  RemovePunctuation(string str)
{
    string str2 = "";
    for (short i = 0; i < str.length(); i++)
    {
        if (!ispunct(str[i]))
        {
            str2 += str[i];
        }
    }
    return str2;
}

int main()
{
    // string str = "Welcome to Jordan, Jordan is a nice country; it's amazing.";

    string str = ReadString();

    cout << "\nOriginal String: \n" << str;
    cout << "\n\nPunctuations Removed: \n" << RemovePunctuation(str) << endl;

    return (0);
}
