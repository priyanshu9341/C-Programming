#include<stdio.h>
int main(){
    int n;
    printf("enter the number");
    scanf("%d",&n);
    
    for (int i = 1; i <=n ; i++)
    {
        int count =1;
        for (int k = 2; k <= i-1; k++)
        {
            if(i%k==0){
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
