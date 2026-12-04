#include <iostream>
#include <iomanip>

using namespace std;

int RandomNumbers(int From, int To)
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
            arr[i][j] = RandomNumbers(1, 100);
        }
    }
}

void    PrintMatrix(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            printf(" %*d   ", 2, arr[i][j]);
        }
        cout << "\n";
    }
}

int SumofMatrix(int matrix1[3][3], short Rows, short Cols)
{
    int sum = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            sum += matrix1[i][j];
        }
    }

    return sum;
}

int main()
{
    srand((unsigned)time(NULL));

    int Matrix[3][3];

    FillMatrixWithRandom(Matrix, 3, 3);
    cout << "\nMatrix: \n";
    PrintMatrix(Matrix, 3, 3);

    cout << "\nSum of Matrix is: " << SumofMatrix(Matrix, 3, 3);

    return (0);
}