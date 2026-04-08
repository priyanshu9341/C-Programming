#include<stdio.h>
void matrices(int r, int c, int arr[r][c])
{
    for(int i=0; i<r; i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
}
void add(int r, int c, int arr[r][c])
{
    int sum = 0;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            sum += arr[i][j];
        }
    }
    printf("%d",sum);
}
int main()
{
    int r, c;
    printf("Enter the no. of rows :");
    scanf("%d",&r);
    printf("Enter the no. of column :");
    scanf("%d",&c);
    int arr[r][c];
    printf("enter the elements :");
    matrices(r,c,arr);
    printf("the sum of element is : ");
    add(r,c,arr);
}