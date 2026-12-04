#include <iostream>

using namespace std;

char    ReadChar()
{
    char    c;

    cout << "\nPlease Enter Your Character? \n";
    cin >> c;
    return c;
}

bool    IsVowel(char c)
{
    c = tolower(c);
    return ((c == 'a') || (c == 'e') || (c == 'i') || (c == 'o') || (c == 'u'));
}

int main()
{
    char    c = ReadChar();

    if (IsVowel(c))
        cout << "\nYES Letter \'" << c << "\' is vowel" << endl;
    else
        cout << "\nNO Letter \'" << c << "\' is NOT vowel" << endl;

    return (0);
}