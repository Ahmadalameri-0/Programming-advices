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
            cout << setw(3) << arr[i][j] << "     ";
        }
        cout << "\n";
    }
}

int    ColSum(int arr[3][3], short Rows, short ColNumbers)
{
    int sum = 0;

    for (short i = 0; i <= Rows - 1; i++)
    {
        sum += arr[i][ColNumbers];
    }
    return sum;
}

void    PrintEachColSum(int arr[3][3], short Rows, short Cols)
{
    cout << "\nThe following are the sum of each col in the matrix: \n";
    for (short j = 0; j < Cols; j++)
    {
        cout << " Col " << j + 1 << " Sum = " << ColSum(arr, Rows, j) << endl;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[3][3];
    FillMatrixWithRandom(arr, 3, 3);
    cout << "\nThe following is a 3x3 random matrix: \n";
    PrintMatrix(arr, 3, 3);

    PrintEachColSum(arr, 3, 3);

    return (0);
}
