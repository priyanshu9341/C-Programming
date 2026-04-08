#include <stdio.h>
int main ( ) {
    int n;
    printf("enter the value of n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) 
    {
        int a = n;
        for (int j = 1; j<= i-1; j++)
        {
            printf("  ");
            a--;
        }
        for (int j = 1 ; j <= (n+1)-i; j++)
        {
         printf("%d ",a);
         a--;
        }
        printf("\n");
    }
    
    return 0;
}