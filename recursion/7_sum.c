#include <stdio.h>
int summation(int n) {
    if(n==1 || n==0) return n;
    int sum = n + summation(n-1);
    return sum;
}
int main()
{
    int n;
    printf("enter the number : ");
    scanf("%d",&n);
    int c = summation(n);
    printf(" the sum is %d",c);
    return 0;
}