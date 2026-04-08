#include<stdio.h>
int palindrome(int arr[],int n)
{
    int i = 0;
    int j=n-1;
    while(i<j)
    {
        if(arr[i]!=arr[j])
        {
            return 0;
        }
        i++;
        j--;
    }
    return 1;
}
int main()
{
    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++)
    {
        printf("enter the %d element of array : ",i+1);
        scanf("%d",&arr[i]);
    }
    if(palindrome(arr,n))
    {
        printf("It is a palindrome");
    }
    else
    {
        printf("It is not a palindrome");
    }
    return 0;
}


// ANOTHER METHOD...


// #include<stdio.h>
// void palindrome(int arr[])
// {
//     int i = 0;
//     int j=6;
//     int a = 1;
//     while(i<j) {
//         if(arr[i]!=arr[j]){
//             a = 0;
//             break;
//         }
//         else{
//             a = 1;
//         }
//         i++;
//         j--;
//     }
//     if(a==1){
//         printf("It is a palindrome");
//     }
//     else{
//         printf("It is not a palindrome");
//     }
//     return;
// }
// int main()
// {
//     int arr[7] = {5,6,9,10,9,6,5};
//     palindrome(arr);
//     return 0;
// }
