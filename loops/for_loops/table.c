// #include <stdio.h>
// int main() {
//     int i, n;
//     printf("enter the number\n");
//     scanf("%d", &n);
//     printf("the table is as follows\n");
//     for ( i = n; i <= n*10; i=i+n)
//     {
//         printf("%d\n", i);
//     }
    
// }


#include <stdio.h>
int main() 
{
    int i, n;
    printf("enter the number\n");
    scanf("%d", &n);    
    printf("the table is as follows\n");
    for ( i = 1; i <= 10; i++)
    {
        printf("%d * %d = %d\n", n,i,n*i);
    }
}