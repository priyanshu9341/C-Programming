#include <stdio.h>
int main (){
    int num;
    printf("enter the number to check whether the number us divisible by 5  or not");
    scanf("%d", &num);
    if (num%5==0){
        printf("%d is divisible by 5", num);
    }
    else {
        printf("%d is not divisible by 5", num);
    }
    return 0;
}