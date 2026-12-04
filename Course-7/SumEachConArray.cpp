#include <iostream>
#include <iomanip>

using namespace std;

int RandomNumber(int From, int To)
{
    int random = rand() % (To - From + 1) + From;
    return random;
}

void    FillMatrixWithRandom(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            arr[i][j] = RandomNumber(1, 100);
        }
    }
}

void    PrintMatrix(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            cout << setw(3) << arr[i][j] << "    ";
        }
        cout << "\n";
    }
}

int    ColSum(int arr[3][3], short Rows, short ColNumber)
{
    int sum = 0;

    for (short i = 0; i <= Rows - 1; i++)
    {
        sum += arr[i][ColNumber];
    }
    return sum;
}

void    SumMatrixColsInArray(int arr[3][3], int arrSum[3], short Rows, short Cols)
{
    for (short i = 0; i < Cols; i++)
    {
        arrSum[i] = ColSum(arr, Rows, i);
    }
}

void    PrintColsSumArray(int arr[3], short length)
{
    cout << "\nThe following are the sum of each col in the matrix: \n";
    for (short i = 0; i < length; i++)
    {
        cout << " Col " << i + 1 << " Sum = " << arr[i] << endl;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[3][3];
    int arrSum[3];

    FillMatrixWithRandom(arr, 3, 3);
    cout << "\nThe following is a 3x3 matrix: \n";
    PrintMatrix(arr, 3, 3);
    SumMatrixColsInArray(arr, arrSum, 3, 3);

    PrintColsSumArray(arrSum, 3);
    // system("pause>0");
}
