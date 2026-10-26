#include <iostream>
using namespace std;

int RandNum(int From, int To)
{
    int RandNum = rand() % (To - From + 1) + From;
    return RandNum;
}

void    FillArrayWithRandNum(int arr[100], int &arrLength)
{
    cout << "\nEnter number of elements: \n";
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

void    CopyArrayInReverse(int arrSource[100], int arrDest[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        arrDest[i] = arrSource[arrLength - 1 - i];
}

int main()
{
    srand((unsigned)time(NULL));
    int arr[100], arrLength;

    FillArrayWithRandNum(arr, arrLength);

    int arr2[100];

    CopyArrayInReverse(arr, arr2, arrLength);

    cout << "Array 1 elements: \n";
    PrintArray(arr, arrLength);

    cout << "Array 2 elements after copy: \n";
    PrintArray(arr2, arrLength);

    return 0;
}