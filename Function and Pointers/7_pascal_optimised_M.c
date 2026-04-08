#include <stdio.h>
int main () {
    int n,i,j;
    printf("enter n : ");
    scanf("%d",&n);
    for ( i = 0; i <= n; i++)
    {
      for ( j = 0; j <= n-i; j++)
       {
        printf(" ");
       }
       int first = 1;
       for ( j = 0; j <= i; j++)
       {
         printf("%d ",first);
         first = first * (i-j) / (j+1);  
       }
       printf("\n");
    }
    return 0;
}
