#include <stdio.h>
int main ( ) {
    int n, m;
    printf("enter the value of rows : ");
    scanf("%d", &n);
    printf("enter the value of column : ");
    scanf("%d", &m);
    for (int i = 1; i <= n; i++)  // this loop is for no. of lines of star.
    {
        for (int j = 1; j <= m; j++) // this loop is for no. of star in each line.
    {
        printf("* ");

    }
        printf("\n");
    }
    
    return 0;
}