#include <stdio.h>
int main(){
    int l, b, a, p;
    printf("enter the length and bredth of rectangke:\n");
    scanf("%d %d", &l, &b);
    a= l*b;
    p= 2*(l+b);
    if (a>b){
        printf("area is greater than perimeter");
    }
    else {
        printf("area is not greater than perimeter");
    }
    return 0;
}