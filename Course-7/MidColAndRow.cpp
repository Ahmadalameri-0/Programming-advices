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
            printf(" %0*d   ", 2, arr[i][j]);
        }
        cout << "\n";
    }
}

void    PrintMiddleRowofMatrix(int arr[3][3], short Rows, short Cols)
{
    short MiddleRow = Rows / 2;

    for (short i = 0; i < Cols; i++)
    {
        printf(" %0*d   ", 2, arr[MiddleRow][i]);
    }
    cout << "\n";
}

void    PrintMiddleColofMatrix(int arr[3][3], short Rows, short Cols)
{
    short MiddleCol = Cols / 2;

    for (short i = 0; i < Rows; i++)
    {
        printf(" %0*d   ", 2, arr[i][MiddleCol]);
    }
    cout << "\n";
}

int main()
{
    srand((unsigned)time(NULL));

    int Matrix[3][3];

    FillMatrixWithRandom(Matrix, 3, 3);
    cout << "\nMatrix 1: \n";
    PrintMatrix(Matrix, 3, 3);

    cout << "\nMiddle Row of Matrix1 is: \n";
    PrintMiddleRowofMatrix(Matrix, 3, 3);

    cout << "\nMiddle Col of Matrix is: \n";
    PrintMiddleColofMatrix(Matrix, 3, 3);

    return (0);
}
