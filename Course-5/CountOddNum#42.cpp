#include <iostream>
using namespace std;

int RandNum(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void    FillArrayWithRandom(int arr[100], int &arrLength)
{
    cout << "Enter Numbers? \n";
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

int OddCount(int arr[100], int arrLength)
{
    int Counter = 0;

    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] % 2 != 0)
            Counter++;
    }
    return Counter;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength;

    FillArrayWithRandom(arr, arrLength);

    cout << "\nArray Elements: \n";
    PrintArray(arr, arrLength);

    cout << "\nOdd Numbers count is: \n";
    cout << OddCount(arr, arrLength) << endl;

    return 0;
}