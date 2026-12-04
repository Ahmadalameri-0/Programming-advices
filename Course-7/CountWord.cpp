#include <iostream>

using namespace std;

string  ReadString()
{
    string  str;

    cout << "Please Enter Your String? \n";
    getline(cin, str);
    return str;
}

short   CountEachWord(string str)
{
    string  delimiter = " ";
    short counter = 0;
    short position = 0;
    string sWord;

    while ((position = str.find(delimiter)) != std::string::npos)
    {
        sWord = str.substr(0, position);
        if (sWord != "")
        {
            counter++;
        }

        str.erase(0, position + delimiter.length());
    }

    if (str != "")
    {
        counter++;
    }

    return counter;
}

int main()
{
    string str = ReadString();

    cout << "\nThe Number of words in your string is: ";
    cout << CountEachWord(str) << endl;

    return (0);
}