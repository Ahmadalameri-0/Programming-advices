#include <iostream>

using namespace std;

string  ReadString()
{
    string str;

    cout << "Please Enter Your String?\n";
    getline(cin, str);
    return str;
}

void    PrintFirstLetterOfEachWords(string str)
{
    bool    isFirstLetter = true;

    cout << "\nFirst letters of this stirng: \n";

    for (short i = 0; i < str.length(); i++)
    {
        if (str[i] != ' ' && isFirstLetter)
        {
            cout << str[i] << endl;
        }
        isFirstLetter = (str[i] == ' ' ? true : false);
    }
}

int main()
{
    PrintFirstLetterOfEachWords(ReadString());

    return (0);
}