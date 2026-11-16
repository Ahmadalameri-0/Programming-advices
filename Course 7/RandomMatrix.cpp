#include <iostream>
#include <iomanip>

using namespace std;

int RandomNumbers(int From, int To)
{
    int random = rand() % (To - From + 1) + From;
    return random;
}

void    FillMatrixRandomNumbers(int arr[3][3], short Rows, short cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            arr[i][j] = RandomNumbers(1, 100);
        }
    }
}

void    PrintMatrix(int arr[3][3], short Rows, short cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < cols; j++)
        {
            cout << setw(3) << arr[i][j] << "    ";
        }
        cout << "\n";
    }
}

int main()
{
    srand((unsigned)time(NULL));
    int arr[3][3];

    FillMatrixRandomNumbers(arr, 3, 3);

    cout << "\n The following is a 3x3 random matrix: \n";
    PrintMatrix(arr, 3, 3);
    system("pause>0");
}
