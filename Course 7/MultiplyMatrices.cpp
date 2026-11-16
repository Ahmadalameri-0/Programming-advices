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

void    MultiplyMatrix(int matrix[3][3], int matrix2[3][3], int Mresult[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            Mresult[i][j] = matrix[i][j] * matrix2[i][j];
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int matrix[3][3], matrix2[3][3], MatrixResult[3][3];

    FillMatrixWithRandom(matrix, 3, 3);
    cout << "\nMatrix 1: \n";
    PrintMatrix(matrix, 3, 3);

    FillMatrixWithRandom(matrix2, 3, 3);
    cout << "\nMatrix 2: \n";
    PrintMatrix(matrix2, 3, 3);

    MultiplyMatrix(matrix, matrix2, MatrixResult, 3, 3);

    cout << "\nResults: \n";
    PrintMatrix(MatrixResult, 3, 3);

    return (0);
}
