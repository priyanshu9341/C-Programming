#include <stdio.h>
void count(int a)
{
    if(a==0) return;
     printf("%d ",a);
    count(a-1);
     printf("%d ",a);
    return;
}
int main ()
{
    int n;
    printf("enter the number : ");
    scanf("%d",&n);
    count(n);
    return 0;
}