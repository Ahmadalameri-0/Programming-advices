#include <iostream>
using namespace std;

enum enPrimeNotPrime{Prime, NotPrime};

enPrimeNotPrime CheckPrime(int num)
{
    if (num < 2)
        return NotPrime;

    for (int i = 2; i <= num / 2; i++)
        if (num % i == 0)
            return NotPrime;

    return Prime;
}

int RandNum(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void    FillArrayWithRandomNum(int arr[100], int &arrLength)
{
    cout << "Enter number of elements? \n";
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

void    CopyPrimeNumbers(int arrSrc[100], int arrDest[100], int arrLength, int &arrLenDest)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (CheckPrime(arrSrc[i]) == Prime)
            AddArrayElement(arrSrc[i], arrDest, arrLenDest);
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength = 0, arr2Length = 0;
    int arr2[100];

    FillArrayWithRandomNum(arr, arrLength);

    CopyPrimeNumbers(arr, arr2, arrLength, arr2Length);

    cout << "\nArray 1 elements: \n";
    PrintArray(arr, arrLength);

    cout << "\nArray 2 Prime numbers: \n";
    PrintArray(arr2, arr2Length);

    return 0;
}