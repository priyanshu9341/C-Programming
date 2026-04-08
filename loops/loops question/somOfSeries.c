// #include <stdio.h>
// int main ( )
//  {
//     int n, i, sum = 0;
//     printf("enter the terms : ");
//     scanf("%d",&n);
//         //odd number = sum
//         //even  number = subtract
//         for ( i = 1; i <=n; i++)
//         {
//             if (i%2==0) sum = sum - i;
//             else sum = sum + i;
//         }
//         printf("the sum is %d", sum);
//     return 0;
// }





//  another method


#include <stdio.h>
int main ( )
 {
    int n, i, sum = 0;
    printf("enter the terms : ");
    scanf("%d",&n);
    if (n%2==0)
    {
        sum = (-n)/2;
    }
    else {
        sum = (-n)/2 + n;
    }
    printf("the sum is %d", sum);
    return 0;
 }
    