#include <iostream>

using namespace std;

enum enCharType
{
    SmallLetter = 1,
    CapitalLetter = 2,
    SpecialChar = 3,
    Digit = 4
};

int RandNum(int From, int To)
{
    int RandomNum = rand() % (From - To + 1) + From;
    return RandomNum;
}

char    GetRandChar(enCharType CharType)
{
    switch (CharType)
    {
        case enCharType::SmallLetter:
        {
            return char(RandNum(97, 122));
            break;
        }
        case enCharType::CapitalLetter:
        {
            return char(RandNum(65, 90));
            break;
        }
        case enCharType::SpecialChar:
        {
            return char(RandNum(33, 47));
            break;
        }
        case enCharType::Digit:
        {
            return char(RandNum(48, 57));
            break;
        }
    }

    return '\0';
}

void    PrintStringArray(string arr[100], int arrLength)
{
    cout << "\nArray elements: \n";
    for (int i = 0; i < arrLength; i++)
    {
        cout << "Array[" << i+1 << "] : ";
        cout << arr[i] << "\n";
    }
    cout << "\n";
}

string GenerateWord(enCharType CharType, short Length)
{
    string word;

    for (int i = 1; i <= Length; i++)
    {
        word += GetRandChar(CharType);
    }
    return word;
}

string  GenerateKey()
{
    string key = "";

    key = GenerateWord(enCharType::CapitalLetter, 4) + "-";
    key += GenerateWord(enCharType::CapitalLetter, 4) + "-";
    key += GenerateWord(enCharType::CapitalLetter, 4) + "-";
    key += GenerateWord(enCharType::CapitalLetter, 4);

    return key;
}

void    FillArrayWithKeys(string arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        arr[i] = GenerateKey();
}

int ReadPositiveNum(string Message)
{
    int num = 0;

    do
    {
        cout << Message;
        cin >> num;
    } while (num <= 0);

    return num;
}

int main()
{
    srand((unsigned)time(NULL));

    string arr[100];
    int arrLength = 0;

    arrLength = ReadPositiveNum("How many keys do you want to generate?\n");

    FillArrayWithKeys(arr, arrLength);

    PrintStringArray(arr, arrLength);

    return 0;
}