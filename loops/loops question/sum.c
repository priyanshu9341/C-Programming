#include <stdio.h>
int main() 
{
    int n,i;
    float sum = 0.0;
    printf("enter the number of terms:\n");
    scanf("%d", &n);
    for (i=1;i<=n; i++)
    {
        sum += 1.0/i;
    }
    printf("sum of the series upto %d terms: %f\n", n, sum);
    return 0;
}