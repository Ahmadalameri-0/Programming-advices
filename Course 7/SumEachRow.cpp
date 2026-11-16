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

int RowSum(int arr[3][3], short RowNumber, short Cols)
{
    int sum = 0;

    for (short j = 0; j <= Cols - 1; j++)
    {
        sum += arr[RowNumber][j];
    }
    return sum;
}

void    PrintEachRowsSum(int arr[3][3], short Rows, short Cols)
{
    cout << "\nThe following are the sum of each row in the matrix: \n";
    for (short i = 0; i < Rows; i++)
    {
        cout << " Row " << i + 1 << " Sum = " << RowSum(arr, i, Cols) << endl;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[3][3];

    FillMatrixWithRandom(arr, 3, 3);

    cout << "\n The following is a 3x3 random matrix: \n";
    PrintMatrix(arr, 3, 3);

    PrintEachRowsSum(arr, 3, 3);
    system("pause>0");
}
