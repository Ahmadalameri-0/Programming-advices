#include <iostream>

using namespace std;

int ReadNumber()
{
    int Number;
    cout << "Please enter the number? ";
    cin >> Number;

    return Number;
}

void    AddArrayElements(int Num, int arr[100], int &arrLength)
{
    arrLength++;

    arr[arrLength - 1] = Num;
}

void    InputUserNumInArray(int arr[100], int &arrLength)
{
    bool AddMore = true;

    do
    {
        AddArrayElements(ReadNumber(), arr, arrLength);

        cout << "\nDo you want to add more numbers? [0]:No, [1]:Yes? ";
        cin >> AddMore;
    } while (AddMore);
}

void    PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main()
{
    int arr[100], arrLength = 0;
    InputUserNumInArray(arr, arrLength);

    cout << "\nArray Length: " << arrLength << endl;
    cout << "Array elements: ";
    PrintArray(arr, arrLength);

    return 0;
}