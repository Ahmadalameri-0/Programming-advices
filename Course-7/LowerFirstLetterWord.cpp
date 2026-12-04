#include <iostream>

using namespace std;

string  ReadString()
{
    string  str;

    cout << "\nPlease Enter Your String? \n";
    getline(cin, str);
    return str;
}

string    LowerFirstLetterOfEachWords(string str)
{
    bool    isFirstLetter = true;

    for (short i = 0; i < str.length(); i++)
    {
        if (str[i] != ' ' && isFirstLetter)
        {
            str[i] = tolower(str[i]);
        }
        isFirstLetter = (str[i] == ' ' ? true : false);
    }
    return str;
}

int main()
{
    string str = ReadString();
    cout << "\n String after conversion: \n";
    str = LowerFirstLetterOfEachWords(str);
    cout << str << endl;

    return (0);
}