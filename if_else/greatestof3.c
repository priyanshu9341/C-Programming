#include <stdio.h>
int main(){
    int a, b, c;
    printf("enter the number:\n");
    scanf("%d %d %d", &a, &b, &c);
    if(a>b){
        if (a>c){
            printf("%d is greatest", a);
            }
            else {
             printf("%d is greater", c);
            }
        }
    else {
            if(b>c){
                printf("%d is greater", b);
            }
            else{
                printf("%d is greater", c);
            }
         }

    return 0;
}