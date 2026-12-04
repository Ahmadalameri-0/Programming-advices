#include <vector>
#include <iostream>

using namespace std;

string  ReadString()
{
    string  str;

    cout << "\nPlease Enter Your String? \n";
    getline(cin, str);
    return str;
}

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

int main()
{
    vector<string> vString;

    string str2 = "Ahmad,!Bani,!Amer,!Programming,!Advices.";

    vString = SplitString(ReadString(), "!");

    cout << "Tokens = " << vString.size() << endl;

    for (string& s : vString)
    {
        cout << s << endl;
    }

    return (0);
}