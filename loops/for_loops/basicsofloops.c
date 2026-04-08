// various parameter for loop working
// 1. initialization
// 2. condition
// 3. increment/decrement
#include <stdio.h>
int main () {
    int i,n;
    printf("enter the value of n\n");
    scanf("%d", &n);
    for ( i = 1; i <=n ; i++)
    {
        printf("hello world ");
        printf("%d\n",i);
    }
    
    return 0;
}