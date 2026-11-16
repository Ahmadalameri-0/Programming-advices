#include <iostream>
#include <iomanip>

using namespace std;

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

bool    IsPalindrome(int Matrix1[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols / 2; j++)
        {
            if (Matrix1[i][j] != Matrix1[i][Cols - 1 - j])
            {
                return false;
            }
        }
    }
    return true;
}

int main()
{
    int Matrix[3][3] = {{1, 2, 1}, {5, 5, 5}, {7, 3, 7}};

    cout << "\nMatrix: \n";

    PrintMatrix(Matrix, 3, 3);

    if (IsPalindrome(Matrix, 3, 3))
    {
        cout << "\nYes: Matrix is Palindrome\n";
    }
    else
        cout << "\nNo: Matrix is NOT Palindrome\n";

    return (0);
}