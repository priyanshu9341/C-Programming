// using typecasting...

#include <stdio.h>
int main () {
    int n;
    printf("enter the number");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        int a = 65;
        for (int j = 1; j <= i ; j++)
        {
            if (i%2==0){
                    char ch = (char)a;
            printf("%c ", ch);
           a++;
                }
            
            if (i%2!=0)    {
                    printf("%d ", j);
            }
        }
        printf("\n");
    }
    return 0;
}




// without typecasting...

// #include <stdio.h>
// int main () {
//     int n;
//     printf("enter the number");
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++)
//     {
//         char c = 'A';
//         for (int j = 1; j <= i ; j++)
//         {
//             if (i%2==0){
//             printf("%c ", c);
//                 c++;
//                 }
//             if (i%2!=0)    {
//                     printf("%d ", j);
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }