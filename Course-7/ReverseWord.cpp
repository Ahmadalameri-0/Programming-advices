#include <vector>
#include <iostream>

using namespace std;

string  ReadString()
{
    string str;

    cout << "Please enter your string? \n";
    getline(cin, str);
    return str;
}

vector<string> SplitString(string str, string Delimiter)
{
    vector<string> vString;

    short position = 0;
    string sWord;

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

string  ReverseWords(string str)
{
    vector<string> vString;
    string str2 = "";

    vString = SplitString(str, " ");

    vector<string>::iterator iter = vString.end();

    while (iter != vString.begin())
    {
        --iter;
        str2 += *iter + " ";
    }
    str2 = str2.substr(0, str2.length() - 1);
    return str2;
}

int main()
{
    string  str = ReadString();

    cout << "\nString after reversing words: \n";
    cout << "\n" << ReverseWords(str);

    return (0);
}