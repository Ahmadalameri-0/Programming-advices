#include <iostream>
using namespace std;

int RandNum(int From, int To)
{
    int RandomNum = rand() % (To - From + 1) + From;

    return RandomNum;
}

void    FillArrayWithRandom(int arr[100], int &arrLength)
{
    cout << "Enter number of elements? \n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
        arr[i] = RandNum(1, 100);
}

void    PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

void    AddArrayElement(int Number, int arr[100], int &arrLength)
{
    /*its a new element so we need to add the length by 1*/
    arrLength++;
    arr[arrLength - 1] = Number;
}

void    CopyArrayUsingAddElement(int arrSource[100], int arrDest[100], int arrLength, int &arrDestLength)
{
    for (int i = 0; i < arrLength; i++)
        AddArrayElement(arrSource[i], arrDest, arrDestLength);
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength = 0;

    FillArrayWithRandom(arr, arrLength);

    int arr2[100];
    int arr2Length = 0;

    CopyArrayUsingAddElement(arr, arr2, arrLength, arr2Length);

    cout << "\nArray 1 elements: \n";
    PrintArray(arr, arrLength);

    cout << "\nArray 2 elements after copy: \n";
    PrintArray(arr2, arr2Length);

    return 0;
}