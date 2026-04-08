#include <stdio.h>
int main(){
    int n;
    printf("enter the number:\n");
    scanf("%d", &n);
   
    if (n%5==0 && n%3==0){
        printf("It is a divisible by 5 and 3 both");
    }
    else {
        printf("It is not  divisible by 5 and 3 both");
    }
    return 0;
}