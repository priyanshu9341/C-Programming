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
    //  TRANSPOSE....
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
    //   REVERSE...
    for (int i = 0; i < n; i++)
    {
        int j=0;
        int k=n-1;
        while (j<k)
        {
            int temp = arr[i][j];
            arr[i][j] = arr[i][k];
            arr[i][k] = temp;
            j++;
            k--;
        }
    }
    printf("matrix after rotation of 90 degree is : \n");
    display(n,arr);
    return 0;
}