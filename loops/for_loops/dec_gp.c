#include <stdio.h>
int main () {
    int n, i;
    printf("enter the number:\n");
    scanf("%d", &n);
    float a = 100;
    for ( i = 1; i <= n; i++)
    {
        printf("%f ",a);
        a=a*0.5;
    }
    return 0;
}