#include <iostream>
#include <iomanip>

using namespace std;

int RandomNumber(int From, int To)
{
    int random = rand() % (To - From + 1) + From;
    return random;
}

void    FillMatrices(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            arr[i][j] = RandomNumber(1, 10);
        }
    }
}

void    PrintMatrices(int arr[3][3], short Rows, short Cols)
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

bool    AreTypicalMatrices(int Mat1[3][3], int Mat2[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Mat1[i][j] != Mat2[i][j])
            {
                return false;
            }
        }
    }
    return true;
}

int main()
{
    srand((unsigned)time(NULL));

    int Mat1[3][3], Mat2[3][3];

    FillMatrices(Mat1, 3, 3);
    cout << "\nMatrix 1: \n";
    PrintMatrices(Mat1, 3, 3);

    FillMatrices(Mat2, 3, 3);
    cout << "\nMatrix 2: \n";
    PrintMatrices(Mat2, 3, 3);

    if (AreTypicalMatrices(Mat1, Mat2, 3, 3))
        cout << "\nYES: both matrices are typical: \n";
    else
        cout << "\nNO:matrices are NOT typical: \n";

    return (0);
}