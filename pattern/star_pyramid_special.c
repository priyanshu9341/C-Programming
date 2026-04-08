#include <stdio.h>
int main () 
{
    int n;
    printf("enter the number of line : ");
    scanf("%d",&n);
    int nst = n;
    int nsp = 1;
    for (int i = 1; i <= 2*n+1; i++)   // peheli line...
    {
        printf("* ");
    }
    printf("\n");
    for(int i = 1; i<=n; i++)  // for star....
    {
        for (int j = 1; j <= nst; j++)
        {
            printf("* ");
        }
        for (int k = 1; k<=nsp; k++)  // for spaces...
        {
            printf("  ");
        }
        for (int j = 1; j <= nst; j++)  // for stars...
        {
            printf("* ");
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
}