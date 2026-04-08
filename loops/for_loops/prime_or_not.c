// break statement is used to terminate the loops 
// #include <stdio.h>
// int main () {
//     int n;
//     printf("enter the number");
//     scanf("%d", &n);
//     for (int i = 2; i <= n-1; i++) {
//         if (n%i==0){
//              //i is a factor of n
//             printf("%d is composite number", n);
//             break;
//         }
//         else {
//             printf("%d is prime number",n);
//            break;
//         }
//     }
//     if (n==2) printf(" 2 is a prime number");
//     else if (n==1){
//         printf("1 is neither prime nor composite");
//        }
//     return 0;
// }
//   wrong code



#include <stdio.h>
int main () {
    int n,a;
    a=0;
    printf("enter the number");
    scanf("%d", &n);
    for (int i = 2; i <= n-1; i++) {
        if (n%i==0)
        {
            a=1;
        }
    }
    if (n==1){
        printf("1 is neither prime nor composite");
    }
    else if (a==1)
    {
        printf("the given number is composite");
    }
    else {
        printf("the given number is prime");
    }
    return 0;
}