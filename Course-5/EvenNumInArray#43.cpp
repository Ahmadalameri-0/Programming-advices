#include <iostream>
using namespace std;

int RandomNum(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void    FillArrayWithRand(int arr[100], int &arrLength)
{
    cout << "Enter Number? \n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNum(1, 100);
}

void    PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";
}

int EvenCount(int arr[100], int arrLength)
{
    int Counter = 0;

    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] % 2 == 0)
            Counter++;
    }
    return Counter;
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength;

    FillArrayWithRand(arr, arrLength);

    cout << "\nArray Elements: \n";
    PrintArray(arr, arrLength);

    cout << "\nEven numbers count is: \n";
    cout << EvenCount(arr, arrLength) << endl;

    return 0;
}