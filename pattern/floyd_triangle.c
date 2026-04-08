#include <stdio.h>
int main ( ) {
    int n, a=1;
    printf("enter the value of n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) 
    { 
        for (int j = 1 ; j <= i; j++)
        {
         printf("%d ",a);
            a++;
        }
        printf("\n");
    }
    return 0;
}



 // floyd's triangle of odd number

// #include <stdio.h>
// int main ( ) {
//     int n, a=1;
//     printf("enter the value of n: ");
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++) 
//     { 
//         for (int j = 1 ; j <= i; j++)
//         {
//          printf("%d ",a);
//             a=a+2;
//         }
//         printf("\n");
//     }
//     return 0;
// }