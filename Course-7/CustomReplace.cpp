#include <vector>
#include <iostream>

using namespace std;

vector<string> SplitString(string str, string Delimiter)
{
    vector<string> vString;

    short   position = 0;
    string  sWord;

    while ((position = str.find(Delimiter)) != std::string::npos)
    {
        sWord = str.substr(0, position);

        if (sWord != "")
        {
            vString.push_back(sWord);
        }

        str.erase(0, position + Delimiter.length());
    }

    if (str != "")
    {
        vString.push_back(str);
    }
    return vString;
}

string  JoinString(vector<string> vString, string Delimiter)
{
    string str = "";

    for (string& s : vString)
    {
        str = str + s + Delimiter;
    }
    return str.substr(0, str.length() - Delimiter.length());
}

string  LowerAllString(string str)
{
    for (short i = 0; i < str.length(); i++)
    {
        str[i] = tolower(str[i]);
    }
    return str;
}

string  ReplaceWordUsingSplit(string str, string ToRep, string RepTo, bool Match=true)
{
    vector<string> vString = SplitString(str, " ");

    for (string& s : vString)
    {
        if (Match)
        {
            if (s == ToRep)
            {
                s = RepTo;
            }
        }
        else
        {
            if (LowerAllString(s) == LowerAllString(ToRep))
            {
                s = RepTo;
            }
        }
    }
    return JoinString(vString, " ");
}

int main()
{
    string str = "Welcome to Jordan , Jordan is a nice country";
    string strToRep = "jordan";
    string strRepTO = "USA";

    cout << "\nOriginal String: \n" << str;

    cout << "\n\nReplace with match case: ";
    cout << "\n" << ReplaceWordUsingSplit(str, strToRep, strRepTO);

    cout << "\n\nReplace with don't match case: ";
    cout << "\n" << ReplaceWordUsingSplit(str, strToRep, strRepTO, false) << endl;

    return (0);
}