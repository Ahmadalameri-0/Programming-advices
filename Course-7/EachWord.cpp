#include <iostream>

using namespace std;

string  ReadString()
{
    string  str;

    cout << "Please Enter Your Stirng? \n";
    getline(cin, str);
    return str;
}

void    PrintEachWordInString(string str)
{
    string delimiter = " ";
    cout << "Your string words are: \n\n";
    short position = 0;
    string  sWord;

    while ((position = str.find(delimiter)) != std::string::npos)
    {
        sWord = str.substr(0, position);
        if (sWord != "")
        {
            cout << sWord << endl;
        }

        str.erase(0, position + delimiter.length());
    }

    if (str != "")
    {
        cout << str << endl;
    }
}

int main()
{
    PrintEachWordInString(ReadString());

    return (0);
}