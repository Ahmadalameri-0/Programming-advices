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
            printf(" %0*d   ", 2, arr[i][j]);
        }
        cout << "\n";
    }
}

short    CountNumInMatrix(int Matrix[3][3], int num, short Rows, short Cols)
{
    short Counter = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix[i][j] == num)
            {
                Counter++;
            }
        }
    }
    return Counter;
}

int main()
{
    srand((unsigned)time(NULL));

    int Mat[3][3];

    FillMatrix(Mat, 3, 3);
    cout << "\nMatrix: \n";
    PrintMatrix(Mat, 3, 3);

    int Number;
    cout << "\nEnter the number to count in matrix? ";
    cin >> Number;

    cout << "\nNumber " << Number << " Count in Matrix is " << CountNumInMatrix(Mat, Number, 3, 3);

    return (0);
}