#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
    // int i = 1;
    // int j;
    // int n;

    // if (argc != 2)
    //     return (1);

    // n = atoi(argv[1]);
    // while (i <= n)
    // {
    //     j = 1;
    //     while (j <= n)
    //     {
    //         printf("%02d ", i * j);
    //         j++;
    //     }
    //     printf("\n");
    //     i++;
    // }

    int x[10][10];
    int i = 0;
    int j;

    while (i < 10)
    {
        j = 0;
        while (j < 10)
        {
            x[i][j] = (i + 1) * (j + 1);
            j++;
        }
        i++;
    }

    i = 0;

    while (i < 10)
    {
        j = 0;
        while (j < 10)
        {
            printf("%02d ", x[i][j]);
            j++;
        }
        printf("\n");
        i++;
    }

    return 0;
}
