#include<stdio.h>
#include<string.h>
int main()
{
    char s1[20] = "physics wallah";
    // int size = 0;
    // int k=0;
    // while(s1[k]!='\0'){
    //     size++;
    //     k++;
    // }
    // int j=0;
    // char s2[size];
    // while(s1[j]!='\0'){
    //     s2[j] = s1[j];
    //     j++;
    // }
    // s2[j] = '\0';
    char s2[20];
    strcpy(s2,s1);
    printf("%s",s2);
    return 0;
}