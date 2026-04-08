#include <stdio.h>
int factorial(int x) {
    int fact = 1;
    for (int i = 1; i <= x; i++)
    {
        fact = fact*i;
    }
    return fact;
}
int main () {
    int n, r;
    printf("enter n : \n");
    scanf("%d",&n);
    printf("enter r : \n");
    scanf("%d",&r);
    int nfact = factorial(n);
    int nrfact = factorial(n-r);
    int npr = nfact/nrfact;
    printf("%d",npr);
    return 0;
}