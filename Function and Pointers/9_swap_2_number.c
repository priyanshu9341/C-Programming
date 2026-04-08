//  WITH USING THIRD VARIABLE...

#include <stdio.h>
int main() 
{
    int a, b;
    printf("enter a : ");
    scanf("%d",&a);
    printf("enter b : ");
    scanf("%d",&b);
    int temp = a;
    a = b;
    b = temp;
    printf("the valve of a is %d\n",a);
    printf("the valve of b is %d",b);
    return 0;
}