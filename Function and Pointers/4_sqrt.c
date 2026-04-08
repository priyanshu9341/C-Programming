#include <stdio.h>
#include <math.h>
int main () {
    int a;
    printf("enter the number");
    scanf("%d",&a);
    int c = sqrt(a);
    printf("the square root of %d is %d",a, c);
    return 0;
}