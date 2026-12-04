#include <iostream>
#include <iomanip>

using namespace std;

// int RandomNumber(int From, int To)
// {
//     int random = rand() % (To - From + 1) + From;
//     return random;
// }

// void    FillMatrix(int arr[3][3], short Rows, short Cols)
// {
//     for (short i = 0; i < Rows; i++)
//     {
//         for (short j = 0; j < Cols; j++)
//         {
//             arr[i][j] = RandomNumber(0, 7);
//         }
//     }
// }

void    PrintMatrix(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            printf(" %d    ", arr[i][j]);
        }
        cout << "\n";
    }
}

short   CountNumInMatrix(int Mat[3][3], int Number, short Rows, short Cols)
{
    int counter = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Mat[i][j] == Number)
            {
                counter++;
            }
        }
    }
    return counter;
}

bool    IsSparseMatrix(int Mat[3][3], short Rows, short Cols)
{
    short MatrixSize = Rows * Cols;

    return (CountNumInMatrix(Mat, 0, 3, 3) >= (MatrixSize / 2));
}

int main()
{
    int Mat[3][3] = {{0, 12, 0}, {0, 6, 0}, {0, 0, 9}};

    // FillMatrix(Mat, 3, 3);
    cout << "\nMatrix: \n";
    PrintMatrix(Mat, 3, 3);

    if (IsSparseMatrix(Mat, 3, 3))
        cout << "\nYES: It is Sparse Matrix\n";
    else
        cout << "\nNO: It's NOT Sparse Matrix\n";

    return (0);
}