#include<stdio.h>
int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    printf("The prime number between 1 and %d is : \n",n);
    for (int i = 1; i <= n; i++)
    {
        int count =1;
        for(int j=2;j<i;j++){
            if(i%j==0){
                count = 0;
                break;
            }
        }
        if(count == 1 && i>1){
            printf("%d ",i);
        }
    }
    return 0;
}