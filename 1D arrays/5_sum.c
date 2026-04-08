#include<stdio.h>
int main()
{
    int n;
    printf("enter the size of array : ");
    scanf("%d",&n);
    int sum[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter the %d element : ",i+1);
        scanf("%d",&sum[i]);
    }
    int add = 0;
    for (int i = 0; i < n; i++)
    {
        add = add + sum[i];  
    }
    printf("the sum is %d",add);
    return 0;
}