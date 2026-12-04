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
            arr[i][j] = RandomNumber(1, 10);
        }
    }
}

void    PrintMatrix(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            printf(" %0*d   ", 2, arr[i][j]);
        }
        cout << "\n";
    }
}

int SumofMatrices(int Mat[3][3], short Rows, short Cols)
{
    int sum = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            sum += Mat[i][j];
        }
    }

    return sum;
}

bool    AreEqualMatrices(int mat1[3][3], int mat2[3][3], short Rows, short Cols)
{
    return (SumofMatrices(mat1, Rows, Cols) == SumofMatrices(mat2, Rows, Cols));
}

int main()
{
    srand((unsigned)time(NULL));

    int Matrix1[3][3], Matrix2[3][3];

    FillMatrixWithRandom(Matrix1, 3, 3);
    cout << "\nMatrix: \n";
    PrintMatrix(Matrix1, 3, 3);

    FillMatrixWithRandom(Matrix2, 3, 3);
    cout << "\nMatrix2: \n";
    PrintMatrix(Matrix2, 3, 3);

    if (AreEqualMatrices(Matrix1, Matrix2, 3, 3))
        cout << "\nYes: both matrices are equal.";
    else
        cout << "\nNo: matrices are NOT equal.";

    return (0);
}