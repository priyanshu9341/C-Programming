#include<stdio.h>
int powerlog(int a, int b)
{
    if(b==0) return 1;
    int x = powerlog(a,b/2);
    int recAns;
    if(b%2==0) recAns = x * x;
    if(b%2!=0) recAns = x * x * a;
    return recAns;
}
int main()
{
    int a, b;
    printf("Enter the base : ");
    scanf("%d",&a);
    printf("Enter the power : ");
    scanf("%d",&b);
    int p = powerlog(a,b);
    printf("the ans is %d",p);
    return 0;
}