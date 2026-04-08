#include<stdio.h>
int  main()
{
    int r;
    printf("Enter the no. of rows and column : ");
    scanf("%d",&r);
    int arr[r][r];
    printf("Enter the element of 1st matrix");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < r; j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int brr[r][r];
    printf("Enter the element of 2nd matrix");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < r; j++)
        {
            scanf("%d",&brr[i][j]);
        }
    }
    int res[r][r];
    for(int k=0; k<r;k++)
    {
        for (int l = 0; l < r; l++)
        {
            res[k][l] = arr[k][l] + brr[k][l];
            printf("%d ",res[k][l]);
        }
        printf("\n");
    }
    return 0;
}