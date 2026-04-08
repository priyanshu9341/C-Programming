#include <stdio.h>
int pascal(int x){
    int fact = 1;
    for (int i = 1; i <= x; i++)
    {
        fact = fact*i;
    }
    return fact;
}
int main () {
    int n;
    printf("enter n : ");
    scanf("%d",&n);
    for (int i = 0; i <= n; i++)
    {
       for (int j = 0; j <= n-i; j++)
       {
        printf(" ");
       }
       for (int k = 0; k <= i ; k++)
       {
        int c = pascal(i);
        int a = pascal(k);
        int d = pascal(i-k);
        int b = c/(a*d);
        printf("%d ",b);
       }
       printf("\n");  
    }
    return 0;
}