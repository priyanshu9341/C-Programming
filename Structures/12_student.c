#include<stdio.h>
#include<string.h>
typedef struct student{
    int roll;
    char name[20];
    char dept[20];
    char course[20];
    int joiningYear;
}student;
void check(student s1, student s2){
    if (strcmp(s1.dept,s2.dept)==0) printf("Department is same");
    else printf("Department is not same");
}
int main(){
    student s1;
    student s2;
    strcpy(s1.dept,"IT");
    strcpy(s2.dept,"CSE");
    check(s1,s2);
    return 0;
}