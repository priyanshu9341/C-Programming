#include <stdio.h>
int factorial(int a) {
    if (a==1 || a==0) return 1;
    int recAns = a * factorial(a-1);
    return recAns;
}
int main () {
    int n;
    printf("enter the value of n : ");
    scanf("%d",&n);
    int fac = factorial(n);
    printf("the factorial of %d is %d",n,fac);
    return 0;
}