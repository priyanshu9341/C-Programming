#include <stdio.h>
int main(){
    int n, m, p;
    printf("enter the number:\n");
    scanf("%d %d %d", &n, &m, &p);
   
    if (n>m && n>p){
        printf("%d is a greatest number", n);
    }
    if (m>n && m>p){
        printf("%d is a greatest number", m);
    }
    else {
        printf("%d is a greatest number", p);
    }
    return 0;
}