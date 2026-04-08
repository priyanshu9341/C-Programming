#include <stdio.h>
int main()
{
    int rows,column;
    printf("enter the number of rows : ");
    scanf("%d",&rows);
    printf("enter the number of column : ");
    scanf("%d",&column);
    int arr[rows][column];
    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<column; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");
    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<column; j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}