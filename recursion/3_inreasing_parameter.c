// PARAMETERIZED WAY : MEANY USING EXTRA VARIABLE....
#include <stdio.h>
void count(int a, int  b)
{
    if(a>b) return;
    printf("%d ",a);
    count(a+1,b);
    return;
}
int main ()
{
    int n;
    printf("enter the number : ");
    scanf("%d",&n);
    count(1,n);
    return 0;
}