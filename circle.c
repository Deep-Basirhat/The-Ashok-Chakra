#include<stdio.h>

int main()
{
    int i, j, temp, n = 4;
    char array[2*n + 1][2*n +1];

    for(i = 0; i < 2*n + 1; i++) // i = y
    {
        for(j = 0; j < 2*n +1; j++) // j = x
        {
            if(i == n || j == n)
            {
                array[i][j] = '-';
            }
            else
            {
                array[i][j] = ' ';
            }
        }
    }

    // printf("\n\tCalculating Points ...\n");

    // for(j = -n; j < (n+1); j++)
    // {
    //     temp = 1 * j - 1;

    //     if(temp < (n+1) && temp > -(n+1))
    //     {
    //         array[n - temp][n - j] = '+';
    //         // printf("(%2d,%2d)\n", j, temp);
    //     }
    // }

    // array[n + 0][n - 1] = 'O';

    printf("\n\tDisplay Graph...\n\n");
    
    for(i = 0; i < 2*n+1; i++)
    {
        for(j = 0; j < 2*n+1; j++)
        {
            printf("%c ", array[j][i]);
            // printf("(%2d,%2d) ", j-n, n-i);
        }
        printf("\n");
    }

    return 0;
}