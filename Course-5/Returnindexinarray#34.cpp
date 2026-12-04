#include <iostream>

using namespace std;

int RandNum(int From, int To)
{
    int RandNum = rand() % (To - From + 1) + From;
    return RandNum;
}

void    FillArraywithRandNum(int arr[100], int &arrLength)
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

short FindNumPosInArray(int num, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == num)
            return i;
    }

    return -1;
}

int ReadNum()
{
    int Num;

    cout << "\nPlease enter a number to search for?\n";
    cin >> Num;

    return Num;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength;
    FillArraywithRandNum(arr, arrLength);

    cout << "\nArray 1 elements: \n";
    PrintArray(arr, arrLength);

    int Number = ReadNum();
    cout << "\nNumber you are looking for is: " << Number << endl;

    short NumPosition = FindNumPosInArray(Number, arr, arrLength);

    if (NumPosition == -1)
        cout << "The number is not found: T_T\n";
    else
    {
        cout << "The number found at position: " << NumPosition << endl;
        cout << "The number found its order: " << NumPosition + 1 << endl;
    }

    return 0;
}