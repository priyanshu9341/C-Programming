#include<stdio.h>
int main(){
    int arr[5]= {1,2,3,4,5};;
    int low = 0, high = 5, n;
    printf("Enter the number the  umber you want to search : ");
    scanf("%d",&n);
    int flag = 0;
    while(low<=high){
        int mid = (low + high)/2;
        if(arr[mid] == n){
            flag = 1;
            break;
        }
        else if(n>mid){
            low = mid + 1;
        }
        else{
            high = high - 1;
        }

    }
    if(flag == 0){
        printf("Element is not found");
        }
        else{
            printf("Element is found");
        }
        return 0;
    }
    
