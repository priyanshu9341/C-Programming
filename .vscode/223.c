#include <stdio.h>
void calci(int a,int b,char ch);
int main()
{
    int x,y;
    char ch;
    printf("enter a and b");
    scanf("%d%d",&x,&y);
    printf("enter what to do using calci");
    scanf(" %c",&ch);
    calci(x,y,ch);
    return 0;
}
void calci(int a,int b,char ch)
{
    int sum,div,mult,sub;
    if(ch=='+')
    {
        sum=a+b;
        printf("sum of a and b is %d\n",sum);
       
    }
    else if(ch=='-')
    {
        sub=a-b;
        printf("difference of a and b is %d\n",sub);
    }
    else if(ch=='*')
    {
        mult=a*b;
        printf("product of a and b is %d\n",mult);
    }
    else if(ch=='/')
    {
        div=a/b;
        printf("division of a and b is %d\n",div);
    }
}