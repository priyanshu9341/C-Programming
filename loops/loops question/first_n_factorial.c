#include <stdio.h>
int main ( ) {
    int n, i, product=1;
    printf("enter the number : ");
    scanf("%d", &n);
    for ( i = 1; i <= n; i++)
    {
       product = product*i ;
       printf("the factorial of %d is %d\n",i, product);
    }
    
    return 0;
}