#include <stdio.h>
int main () {
    int a,b, power=1;
    printf("enter the base : ");
    scanf("%d", &a);
     printf("enter the exponent : ");
    scanf("%d", &b);
    for (int i = 1; i <= b; i++)
    {
     power = power * a;
    }
    printf("the ans is %d ", power);
    return 0;
}