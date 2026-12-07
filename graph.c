#include<stdio.h>

int main()
{
    int x, y, X, Y, n = 15;
    char array[2*n+1][2*n+1];

    for(y = 0; y <= 2*n; y++)
    {
        for(x = 0; x <= 2*n; x++)
        {
            if(x-n == 0 || y-n == 0)
                array[x][y] = '-';
            else
                array[x][y] = ' ';                
        }
    }                        
    
    printf("\nCalculating Points...\n");

    for(X = -n; X <= n; X++)
    {
        Y = X * X - 5 * X - 5;
        // printf("(%d, %d) -> (%d, %d)\n", X, Y, X+n, Y+n);
        if(Y >= -n && Y <= n)
            array[X+n][Y+n] = '+';
    }

    // Display Array

    for(y = 2*n; y >= 0; y--)
    {
        for(x = 0; x <= 2*n; x++)
        {
            printf("%c ", array[x][y]);            
        }
        printf("\n");
    }   

    return 0;
}