#include <stdio.h>
int maximum(int x, int y){
    int max = x;
    if (y>x){
        max = y;
    }
        return max;
      
}
int main(){
    int a, b;
    printf("enter no. a : ");
    scanf("%d",&a);
    printf("enter no. b : ");
    scanf("%d",&b);
    int c = maximum(a,b);
    printf("the maximum no. is %d",c);
    return 0;
}