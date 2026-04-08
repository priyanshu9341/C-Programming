#include<stdio.h>
#include<string.h>
int main()
{
    char str[40];
    puts("Enter the string :");
    scanf("%[^\n]s",str);
    puts("The size of string is :");
    int count=0;
    int i=0;
    while(str[i]!='\0'){
        count++;
        i++;
    }
    printf("%d",count);
    return 0;
}