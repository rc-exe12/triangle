#include <stdio.h>

int main()
{
    int i, j;
    int n = 5; // height of triangle

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            // print stars at borders or base
            if(i == n || j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }
        printf("\n"); // move to next line
    }

    return 0;
}