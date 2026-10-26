#include <iostream>
using namespace std;

int RandNum(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void    FillArrayWithRandNum(int arr[100], int &arrLength)
{
    cout << "Enter Numbers? \n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
        arr[i] = RandNum(-100, 100);
}

void    PrintArray(int arr[100], int &arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";
}

int PositiveCount(int arr[100], int &arrLength)
{
    int Counter = 0;

    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] >= 0)
            Counter++;
    }
    return Counter;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength;

    FillArrayWithRandNum(arr, arrLength);

    cout << "\nArray Elements: \n";
    PrintArray(arr, arrLength);

    cout << "Positive Count is: \n";
    cout << PositiveCount(arr, arrLength) << endl;

    return 0;
}