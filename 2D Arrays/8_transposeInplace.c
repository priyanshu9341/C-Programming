#include<stdio.h>
void display(int n, int arr[n][n])
{
    for(int i=0; i<n; i++){
        for(int j=0;j<n; j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return;
}
int main()
{
    int n;
    printf("Enter the no. of rows/column : ");
    scanf("%d",&n);
    int arr[n][n];
    printf("Enter the element : ");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <n; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("The matrix is : \n");
    display(n,arr);
     int temp;
    for(int i=0;i<n;i++){
        for (int j =i; j < n; j++)
        {
            temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
    printf("Transpose of matrix is : \n");
    display(n,arr);
    return 0;
}