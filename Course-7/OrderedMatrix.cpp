#include <iostream>
#include <iomanip>

using namespace std;

void    FillMatrixWithOrdered(int arr[3][3], short Rows, short Cols)
{
    short count = 0;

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

int main()
{
    int arr[3][3];

    FillMatrixWithOrdered(arr, 3, 3);
    cout << "\nThe following is a 3x3 ordered matrix: \n";
    PrintMatrix(arr, 3, 3);

    return (0);
}
