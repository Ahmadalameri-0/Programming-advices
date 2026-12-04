#include <iostream>

using namespace std;

string  ReplaceWordInString(string str, string StrToRep, string sRepTo)
{
    short position = str.find(StrToRep);

    while (position != std::string::npos)
    {
        str = str.replace(position, StrToRep.length(), sRepTo);
        position = str.find(StrToRep);
    }

    return str;
}

int main()
{
    string str = "Welcome to Jordan, Jordan is a nice country";

    string strToRep = "Jordan";
    string RepTo = "USA";

    cout << "\nOriginal String\n" << str;
    cout << "\n\nString After Replace: ";
    cout << "\n" << ReplaceWordInString(str, strToRep, RepTo) << endl;

    return (0);
}