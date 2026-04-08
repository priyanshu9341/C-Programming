#include <stdio.h>
int main( ) 
{
    int n;
    printf("enter the no. of lines : ");
    scanf("%d", &n);
    int nsp = 1;
    int nst = n;
    char c = 'A';
    for (int i = 1; i <= 2*n+1; i++)
    {
        printf("%c",c);  
        c++;
    }
    printf("\n");
    for(int i = 1; i<=n; i++)  
    {
        char c = 'A';
        for (int j = 1; j <= nst; j++)
        {
            printf("%c",c);
            c++;
        }
        for (int k = 1; k<=nsp; k++)
        {
            printf(" ");

            c++;
        }
        for (int j = 1; j <= nst; j++)
        {
            printf("%c",c);
            c++;
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}