#include<stdio.h>
void matrices(int n,int array[n][n])
{
    printf("enter the element :\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d",&array[i][j]);
        }
    }
    return;
}
void display(int n,int arr[n][n])
{
    for(int  i=0; i<n; i++){
        for (int j = 0; j < n; j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return;
}
void add(int n,int arr[n][n],int brr[n][n], int result[n][n])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            result[i][j]= arr[i][j] + brr[i][j];
        }
    }
    return;
}
int main()
{
    int n;
    printf("Enter the size of matrix : ");
    scanf("%d",&n);
    int arr[n][n], brr[n][n], result[n][n];
    matrices(n,arr);
    printf("the first matrix is :\n");
    display(n,arr);
    matrices(n,brr);
    printf("the second matrix is :\n");
    display(n,brr);
    add(n,arr,brr,result);
    printf("sum of the matrix is :\n");
    display(n,result);
    return 0;
}