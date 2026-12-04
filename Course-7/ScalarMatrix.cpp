#include <iostream>
#include <iomanip>

using namespace std;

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

bool    IsScalarMatrix(int Mat[3][3], short Rows, short Cols)
{
    int FirstDiagElement = Mat[0][0];

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (i == j && Mat[i][j] != FirstDiagElement)
            {
                return false;
            }
            else if (i != j && Mat[i][j] != 0)
            {
                return false;
            }
        }
    }
    return FirstDiagElement;
}

int main()
{
    int Matrix[3][3] = {
        {9, 0, 0},
        {0, 9, 0},
        {0, 0, 9}
    };

    cout << "\nMatrix1: \n";
    PrintMatrix(Matrix, 3, 3);

    if (IsScalarMatrix(Matrix, 3, 3))
        cout << "\nYES: Matrix is scalar.";
    else
        cout << "\nNO: Matrix is NOT scalar.";

    return (0);
}
