#include<stdio.h>
void greeting(int a)
{
    if(a==0) return;
    printf("good morning!\n");
    greeting(a-1);
    return;
}
int main()
{
    int n;
    printf("enter a number : ");
    scanf("%d",&n);
    greeting(n);
    return 0;
}