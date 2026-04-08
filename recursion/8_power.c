#include <stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr, *abc;
    ptr = (int*) calloc(2,sizeof(int));
    printf("Enter the number : ");
    for(int i=0;i<2;i++){
        scanf("%d",&ptr[i]);
    }
    printf("the number is : ");
    for(int i=0;i<2;i++){
        printf("%d\n",ptr[i]);
    }
    ptr = realloc(ptr,7);
    printf("Enter the number : ");
    for(int i=0;i<7;i++){
        scanf("%d",&ptr[i]);
    }
    printf("the number is : ");
    for(int i=0;i<7;i++){
        printf("%d\n",ptr[i]);
    }
    return 0;
}