#include<stdio.h>
#include<string.h>
int main(){
    struct Person{
        char name[50];
        int salary;
        int age;
    };
    
    struct Person a;
    gets(a.name);
    a.salary = 50000;
    a.age = 30;
    
    struct Person b;
    strcpy(b.name,"Mohan");
    b.salary = 50100;
    b.age = 25;

    struct Person c;
    strcpy(c.name,"Ram");
    c.salary = 100000;
    c.age = 27;
    
    printf("%s\n",a.name);
    printf("%d\n",a.salary);
    printf("%d",a.age);

    return 0;
}