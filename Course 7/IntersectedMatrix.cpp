#include <iostream>
#include <iomanip>

using namespace std;

int RandomNumber(int From, int To)
{
    int random = rand() % (To - From + 1) + From;
    return random;
}

void    FillMatrix(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            arr[i][j] = RandomNumber(1, 10);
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

void    PrintIntersectedNumbers(int Mat1[3][3], int Mat2[3][3], short Rows, short Cols)
{
    int Num;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            Num = Mat1[i][j];
            if (IsNumberInMatrix(Mat2, Num, Rows, Cols))
            {
                cout << setw(3) << Num << "    ";
            }
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int Mat1[3][3], Mat2[3][3];

    FillMatrix(Mat1, 3, 3);
    cout << "\nMatrix 1: \n";
    PrintMatrix(Mat1, 3, 3);

    FillMatrix(Mat2, 3, 3);
    cout << "\n\nMatrix 2: \n";
    PrintMatrix(Mat2, 3, 3);

    cout << "\nIntersected Numbers are: \n";
    PrintIntersectedNumbers(Mat1, Mat2, 3, 3);

    return (0);
}
