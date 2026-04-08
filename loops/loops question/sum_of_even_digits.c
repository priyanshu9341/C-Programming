#include <stdio.h>
int main () {
    int  n, ld, sum=0;
    printf("enter the number : ");
    scanf("%d", &n);
    while (n!=0) {
        ld= n%10;
        if(n%2==0){   // In if condition, we also use ld instead of n
        sum = sum + ld;
        }
        n = n/10;
    }
    printf("the sum is %d", sum);
    return 0;
}