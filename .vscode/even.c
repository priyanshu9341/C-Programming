#include<stdio.h>
int main(){
    int sum = 0;
    for (int i = 524; i <=10508; i++)
    {
        if(i%2==0){
            sum += i;
        }
    }
    printf("%d",sum);
    return 0;
}