#include<stdio.h>
#include<string.h>
int main()
{
    char str[40];
    puts("Enter the string :");
    gets(str);
    int size=0;
    int k=0;
    while(str[k]!='\0'){
        size++;
        k++;
    }
    int i = 0;
    int j = size-1;
    while(i<j){
        char temp = str[i];
        str[i]=str[j];
        str[j]=temp;
        i++;
        j--;
    }
    puts("The reverse of string is :");
    puts(str);
    return 0;
}