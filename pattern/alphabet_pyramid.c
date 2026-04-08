#include <stdio.h>
int main () {
    int n;
    printf("enter the number");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        char c = 'A';
        for (int j = 1; j <= n-i; j++)
        {
           printf("  ");
        }
        for (int k = 1; k <= 2*i-1 ; k++)
        {
            printf("%c ",c);
            c++;
        }
        printf("\n");
    }
    return 0;
}



//  ANOTHER METHOD - BY TYPECASTING...



// #include <stdio.h>
// int main () {
//     int n;
//     printf("enter the number");
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++)
//     {
//         int a = 65;
//         for (int j = 1; j <= n-i; j++)
//         {
//            printf("  ");
//         }
//         for (int k = 1; k <= 2*i-1 ; k++)
//         {
//             char c = (char)a;
//             printf("%c ",c);
//             a++;
//         }
//         printf("\n");
//     }
//     return 0;
// }