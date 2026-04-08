#include <stdio.h>
int main(){
    int cp, sp;
    printf("enter cost price and selling price: \n");
    scanf("%d %d", &cp, &sp);
    if (sp>cp){
        printf("the seller is making profit by %d", sp-cp);
    }
    else if (cp>sp)
    {
        printf("the seller is in loss by %d", cp-sp);
    }
    else {
        printf("no profit no loss");
    }
    return 0;
}