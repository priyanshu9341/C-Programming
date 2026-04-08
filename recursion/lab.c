#include<stdio.h>
int main(){
    int n,arr[10], j;
    printf("enter the umber : ");
    scanf("%d",&n);
    arr[n];
    printf("Enter the number : ");
    for(int i = 0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    printf("enter the number you want to search : ");
    scanf("%d",&j);
    int flag = 0;
    for(int k = 0; k<n; k++){
        if(arr[k]==j){
            flag = 1;
            break;
        }
    }
    if(flag == 1){
        printf("Element is found");
    }
    else{
        printf("Element is not found");
    }
    return 0;
}