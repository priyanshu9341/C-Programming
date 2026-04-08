#include <stdio.h>
int main( ) {
    int n, a=0, b=1, sum=0;
    printf("enter the number of terms : ");
    scanf("%d", &n);
    printf("%d ",a);
    if (n==2)  printf("%d",b);
    for (int i = 3; i <= n+1; i++)
    {   a=b;
        b=sum;
        sum = a+b;
        printf("%d ", sum);
    }
    return 0;
}