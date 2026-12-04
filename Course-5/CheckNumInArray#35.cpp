#include <iostream>

using namespace std;

int ReadNum()
{
    int Number;
    cout << "\nPlease enter a number to Search?\n";
    cin >> Number;

    return Number;
}

int RandNum(int From, int To)
{
    int RandomNum = rand() % (To - From + 1) + From;
    return RandomNum;
}

void    FillArrayWithRandNum(int arr[100], int &arrLength)
{
    cout << "Enter number of elements?\n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
        arr[i] = RandNum(1, 100);
}

void    PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";
}

short   FindNumPosInArray(int Num, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Num)
            return i;
    }

    return -1;
}

bool    IsNumInArray(int Num, int arr[100], int arrLength)
{
    return FindNumPosInArray(Num, arr, arrLength) != -1;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength;
    FillArrayWithRandNum(arr, arrLength);

    cout << "\nArray 1 elements:\n";
    PrintArray(arr, arrLength);

    int Num = ReadNum();
    cout << "\nNumber you are looking for is: " << Num << endl;

    if (!IsNumInArray(Num, arr, arrLength))
        cout << "No, The number is not fount: T_T\n";
    else
    {
        cout << "Yes it is found.\n";
    }

    return 0;
}