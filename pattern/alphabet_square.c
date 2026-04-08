// with typecasting...

// #include <stdio.h>
// int main () {
//     int n;
//     printf("enter the number");
//     scanf("%d", &n);
//     // we need to print A B C D....
//     for (int i = 1; i <= n; i++)
//     {
//         int a = 65;
//         for (int j = 1; j <= n ; j++)
//         {
//             char ch = (char)a;
//             printf("%c ", ch);
//            a++;
//         }
//         printf("\n");
//     }
//     return 0;
// }




// without typecasting....


#include <stdio.h>
int main () {
    int n;
    printf("enter the number");
    scanf("%d", &n);
    // we need to print A B C D....
    for (int i = 1; i <= n; i++)
    {
        char c = 'A';
        for (int j = 1; j <= n ; j++)
        {
            printf("%c ", c);
           c++;
        }
        printf("\n");
    }
    return 0;
}