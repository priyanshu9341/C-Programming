#include<stdio.h>
void display(int r, int c, int arr[r][c])
{
    for(int i=0; i<r; i++){
        for(int j=0;j<c; j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return;
}
int main()
{
    int r,c;
    printf("Enter the no. of rows : ");
    scanf("%d",&r);
    printf("Enter the no. of column : ");
    scanf("%d",&c);
    int arr[r][c];
    printf("Enter the element : ");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j <c; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("The matrix is : \n");
    display(r,c,arr);
     int brr[c][r];
    for(int i=0;i<r;i++){
        for (int j = 0; j < c; j++)
        {
            brr[j][i]=arr[i][j];
        }
    }
    printf("Transpose of matrix is : \n");
    display(c,r,brr);
    return 0;
}