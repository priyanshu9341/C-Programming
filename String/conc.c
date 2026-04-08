#include<stdio.h>
#include<string.h>
int main(){
    char s1[15] = "hello";
    char s2[20] = "world";
    char res[20];
    int i=0,j=0;
    while(s1[i]!='\0'){
        res[i]= s1[i];
        i++;
    }
    while(s2!='\0'){
        res[i+j]= s2[j];
        j++;
    }
    puts(res);
}