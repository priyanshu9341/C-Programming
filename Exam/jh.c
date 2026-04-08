#include<stdio.h>
int fibo(int n){
    if(n==1 || n==0){
        return n;
    }
    return (fibo(n-1) + fibo(n-2));
}
int main(){
    int n = 5;
    for (int i = 0; i <= 5; i++)
    {
        printf("%d ",fibo(i));
    }
    return 0;
}