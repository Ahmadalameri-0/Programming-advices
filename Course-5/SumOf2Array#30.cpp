#include <iostream>
using namespace std;

int RandNum(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

int ReadPositiveNum(string Message)
{
    int Num = 0;
    do
    {
        cout << Message << endl;
        cin >> Num;
    } while (Num <= 0);
    return Num;
}

void    FillArrayWithRandNum(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        arr[i] = RandNum(1, 100);
}

void    SumOfArrays(int arr1[100], int arr2[100], int arrSum[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        arrSum[i] = arr1[i] + arr2[i];
    }
}

void    PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arr2[100], arrSum[100];

    int arrLength = ReadPositiveNum("how many elements?\n");

    FillArrayWithRandNum(arr, arrLength);
    FillArrayWithRandNum(arr2, arrLength);

    SumOfArrays(arr, arr2, arrSum, arrLength);

    cout << "\nArray 1 elements: ";
    PrintArray(arr, arrLength);

    cout << "\nArray 2 elements: ";
    PrintArray(arr2, arrLength);

    cout << "Sum of array 1 and array 2 elements: ";
    PrintArray(arrSum, arrLength);

    return 0;
}