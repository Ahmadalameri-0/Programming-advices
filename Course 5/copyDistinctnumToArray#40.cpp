#include <iostream>
using namespace std;

void    FillArray(int arr[100], int &arrLength)
{
    arrLength = 10;

    arr[0] = 10;
    arr[1] = 10;
    arr[2] = 10;
    arr[3] = 50;
    arr[4] = 50;
    arr[5] = 70;
    arr[6] = 70;
    arr[7] = 70;
    arr[8] = 70;
    arr[9] = 90;
}

void    PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";
}

short    FindNumPosInArray(int num, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == num)
            return i;
    }
    return -1;
}

bool    IsNumInArray(int num, int arr[100], int arrLength)
{
    return FindNumPosInArray(num, arr, arrLength) != -1;
}

void    AddArrayElement(int num, int arr[100], int &arrLength)
{
    arrLength++;

    arr[arrLength - 1] = num;
}

void    CopyDistinctNumToArray(int arrSrc[100], int arrDest[100], int SrcLength, int &DestLength)
{
    for (int i = 0; i < SrcLength; i++)
    {
        if (!IsNumInArray(arrSrc[i], arrDest, DestLength))
        {
            AddArrayElement(arrSrc[i], arrDest, DestLength);
        }
    }
}

int main()
{
    int arrSrc[100], SrcLength = 0, arrDest[100], DestLength = 0;
    FillArray(arrSrc, SrcLength);

    cout << "\nArray 1 elements: \n";
    PrintArray(arrSrc, SrcLength);

    CopyDistinctNumToArray(arrSrc, arrDest, SrcLength, DestLength);

    cout << "\nArray 2 elements: \n";
    PrintArray(arrDest, DestLength);

    return 0;
}