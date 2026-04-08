#include <stdio.h>
int min(int a, int b)
{
    if (a<b) return a;
    else return b;
}
int gcd(int x, int y)
{
    int hcf;
    for (int i = 1; i <= min(x,y); i++)
    {
        if(x%i==0 && y%i==0)
        {
            hcf = i;
        }
    }
    return hcf;
}
int main()
{
    int a, b;
    printf("enter first number : ");
    scanf("%d",&a);
    printf("enter second number : ");
    scanf("%d",&b);
    int hc = gcd(a,b);
    printf("the HCF/GCD of %d and %d is : %d",a,b,hc);
    return 0;
}




// // ANOTHER METHOD.....



// #include <stdio.h>
// int min(int a, int b)
// {
//     if (a<b) return a;
//     else return b;
// }
// int gcd(int x, int y)
// {
//     int hcf;
//     for (int i = min(x,y); i >= 1; i--)
//     {
//         if(x%i==0 && y%i==0)
//         {
//             hcf = i;
//             break;
//         }
//     }
//     return hcf;
// }
// int main()
// {
//     int a, b;
//     printf("enter first number : ");
//     scanf("%d",&a);
//     printf("enter second number : ");
//     scanf("%d",&b);
//     int hcf = gcd(a,b);
//     printf("the HCF/GCD of %d and %d is : %d",a,b,hcf);
//     return 0;
// }