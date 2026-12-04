#include <iostream>
#include <iomanip>

using namespace std;

void    FillMatrixWithOrderedNumber(int arr[3][3], short Rows, short Cols)
{
    short count;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            count++;
            arr[i][j] = count;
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

void    TransposeMatrix(int arr[3][3], int arrTrans[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            arrTrans[i][j] = arr[j][i];
        }
    }
}

int main()
{
    int arr[3][3], arrTranspose[3][3];

    FillMatrixWithOrderedNumber(arr, 3, 3);
    cout << "\nThe following is a 3x3 ordered matrix: \n";

    PrintMatrix(arr, 3, 3);

    TransposeMatrix(arr, arrTranspose, 3, 3);

    cout << "\nThe following is the Transposed matrix: \n";
    PrintMatrix(arrTranspose, 3, 3);

    return (0);
}
