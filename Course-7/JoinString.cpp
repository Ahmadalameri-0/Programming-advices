#include <vector>
#include <iostream>

using namespace std;

vector<string>  ReadString()
{
    vector<string>  vString;
    string  str;

    cout << "Please Enter Your String? \n";

    while (getline(cin, str))
    {
        if (str.empty())
            break;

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

int main()
{
    vector<string> vString = ReadString();

    cout << "\nVector after join: \n";
    cout << JoinString(vString, " ") << endl;

    return (0);
}