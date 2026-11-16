#include <iostream>
#include <iomanip>

using namespace std;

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

// short   CountNumInMatrix(int Mat[3][3], int Num, short Rows, short Cols)
// {
//     int counter = 0;

//     for (short i = 0; i < Rows; i++)
//     {
//         for (short j = 0; j < Cols; j++)
//         {
//             if (Mat[i][j] == Num)
//             {
//                 counter++;
//             }
//         }
//     }
//     return counter;
// }

bool    IsNumberInMatrix(int Mat[3][3], int Num, short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Mat[i][j] == Num)
            {
                return true;
            }
        }
    }
    return false;
}

int main()
{
    int Matrix[3][3] = {{77, 5, 12}, {22, 20, 1}, {1, 0, 9}};

    cout << "\nMatrix: \n";
    PrintMatrix(Matrix, 3, 3);

    int Num;
    cout << "\nPlease enter the number to look for in matrix? ";
    cin >> Num;

    // if (CountNumInMatrix(Matrix, Num, 3, 3) > 0)
    //     cout << "\nYes it is there!\n";
    // else
    //     cout << "\nNo: It's NOT there\n";

    if (IsNumberInMatrix(Matrix, Num, 3, 3))
        cout << "\nYes it is there!\n";
    else
        cout << "\nNo: It's NOT there\n";

    return (0);
}
