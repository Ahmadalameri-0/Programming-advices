#include <iostream>
using namespace std;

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

void    Swap(int &A, int &B)
{
    int Temp;

    Temp = A;
    A = B;
    B = Temp;
}

void    FillArrayWith1ToN(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        arr[i] = i + 1;
}

int RandomNum(int From, int To)
{
    int RandNum = rand() % (To - From + 1) + From;
    return RandNum;
}

void    ShuffleArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        Swap(arr[RandomNum(1, arrLength) - 1], arr[RandomNum(1, arrLength) - 1]);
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

    int arr[100];
    int arrLength = ReadPositiveNum("Enter number of elements: \n");

    FillArrayWith1ToN(arr, arrLength);

    cout << "Array elements before shuffle: ";
    PrintArray(arr, arrLength);

    ShuffleArray(arr, arrLength);

    cout << "\nArray elements after shuffle: ";
    PrintArray(arr, arrLength);
    return 0;
}