#include <iostream>

using namespace std;

char  ReadString()
{
    char  c;

    cout << "\nPlease Enter a Character: \n";
    cin >> c;
    return c;
}

char InvertLetterCase(char ch1)
{
    return isupper(ch1) ? tolower(ch1) : toupper(ch1);
}

int main()
{
    char ch1 = ReadString();

    cout << "\nChar After inverting case: \n";
    ch1 = InvertLetterCase(ch1);
    cout << ch1 << endl;

    return (0);
}