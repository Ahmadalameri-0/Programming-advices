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

bool    IsIdentityMatrix(int Mat[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (i == j && Mat[i][j] != 1)
            {
                return false;
            }
            else if (i != j && Mat[i][j] != 0)
            {
                return false;
            }
        }
    }

    return true;
}

int main()
{
    int Matrix[3][3] = {{1, 0, 0}, {0, 1, 0}, {0, 0, 1}};

    cout << "\nMatrix 1: \n";
    PrintMatrix(Matrix, 3, 3);

    if (IsIdentityMatrix(Matrix, 3, 3))
        cout << "\nYES: Matrix is identity.";
    else
        cout << "\nNO: Matrix is NOT identity.";

    return (0);
}