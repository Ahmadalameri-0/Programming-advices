#include <iostream>
using namespace std;

int RandNum(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void    FillArrayWithRandNum(int arr[100], int &arrLength)
{
    cout << "Enter numbers of elements? \n";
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

void    AddArrayElement(int num, int arr[100], int &arrLength)
{
    arrLength++;

    arr[arrLength - 1] = num;
}

void    CopyOddNumbers(int arrSrc[100], int arrDest[100], int arrLength, int &arrDestLength)
{
    for (int i = 0; i < arrLength; i++)
    if (arrSrc[i] % 2 != 0)
        AddArrayElement(arrSrc[i], arrDest, arrDestLength);
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength = 0, arr2Length = 0;

    FillArrayWithRandNum(arr, arrLength);

    int arr2[100];
    CopyOddNumbers(arr, arr2, arrLength, arr2Length);

    cout << "\nArray 1 elements: \n";
    PrintArray(arr, arrLength);

    cout << "\nArray 2 odd numbers: \n";
    PrintArray(arr2, arr2Length);

    return 0;
}