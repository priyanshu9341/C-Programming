#include<stdio.h>
void input(int n,int m,  int arr[n][m]);
void display(int n, int m, int arr[n][m])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    } 
}
void multiply(int n,int m,int a,int arr[n][m],int brr[m][a], int res[n][a])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < a; j++)
        {
            res[i][j]=0;
            for (int k = 0; k < m; k++)
            {
                res[i][j] += arr[i][k]*brr[k][j];
            }
        }
    }
}
int main()
{
    int n, m, a;
    printf("Enter the value of n, m, a : \n");
    scanf("%d %d %d",&n, &m, &a);
    int arr[n][m],brr[m][a],res[n][a];
    printf("enter the element of first matrix : ");
    input(n,m,arr);
    printf("The matrix is : \n");
    display(n,m,arr);
    printf("enter the element of second matrix : ");
    input(m,a,brr);
    printf("The matrix is : \n");
    display(m,a,brr);
    printf("The multiplication of matrix is : \n");
    multiply(n,m,a,arr,brr,res);
    display(n,a,res);
    return 0;
}
void input(int n,int m,  int arr[n][m])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d",&arr[i][j]);
        }
        printf("\n");
    } 
}