#include <vector>
#include <iostream>

using namespace std;

string  JoinString1(vector<string> vString, string Delimiter)
{
    string str = "";

    for (string &s : vString)
    {
        str = str + s + Delimiter;
    }
    return str.substr(0, str.length() - Delimiter.length());
}

string  JoinString(string arr[], short arrLength, string Delimiter)
{
    string str = "";

    for (short i = 0; i < arrLength; i++)
    {
        str = str + arr[i] + Delimiter;
    }
    return str.substr(0, str.length() - Delimiter.length());
}

int main()
{
    vector<string> str = {"Ahmad", "Bani", "Amer", "@Programming", "Advices"};
    string arrString[] = {"Mohammad", "Abu-hadhoud", "@Programming", "Advices"};

    cout << "\n\nArray after join: \n";
    cout << JoinString(arrString, 4, " ");

    cout << "\n\nVector after join: \n";
    cout << JoinString1(str, " ") << endl;

    return (0);
}