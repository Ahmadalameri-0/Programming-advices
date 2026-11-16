#include <iostream>

using namespace std;

string  ReadString()
{
    string str;
    cout << "\nPlease Enter Your String\n";
    getline(cin, str);
    return str;
}

enum enWhatToCount {Small = 1, Capital = 2, All = 3};

short   CountLetters(string str, enWhatToCount WhatToCount=enWhatToCount::All)
{
    if (WhatToCount == enWhatToCount::All)
    {
        return str.length();
    }

    short counter = 0;
    for (short i = 0; i < str.length(); i++)
    {
        if (WhatToCount == enWhatToCount::Capital && isupper(str[i]))
            counter++;
        else if (WhatToCount == enWhatToCount::Small && islower(str[i]))
            counter++;
    }
    return counter;
}

short  CountCapitalLetters(string str)
{
    short counter = 0;
    for (short i = 0; i < str.length(); i++)
    {
        if (isupper(str[i]))
            counter++;
    }
    return counter;
}

short   CountSmallLetters(string str)
{
    short counter = 0;
    for (short i = 0; i < str.length(); i++)
    {
        if (islower(str[i]))
            counter++;
    }
    return counter;
}

int main()
{
    string str = ReadString();

    cout << "\nString Length = " << str.length();
    cout << "\nCapital Letters Count = " << CountCapitalLetters(str);
    cout << "\nSmall Letters Count = " << CountSmallLetters(str);

    cout << "\n\nMethod 2\n";


    cout << "\nString Length = " << CountLetters(str);
    cout << "\nCapital Letters Count = " << CountLetters(str, enWhatToCount::Capital);
    cout << "\nSmall Letters Count = " << CountLetters(str, enWhatToCount::Small);

    return (0);
}