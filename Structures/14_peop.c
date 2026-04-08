#include<stdio.h>
#include<string.h>
typedef struct person{
    int age;
    float weight;
}person;

void change(person *p){
    p->age = 26;
    p->weight = 84.5;
    return;
}

int main(){
    person p1;
    p1.age = 23;
    p1.weight = 68.12345;

    printf("%d\n",p1.age);
    printf("%f\n",p1.weight);

    change(&p1);

    printf("%d\n",p1.age);
    printf("%f\n",p1.weight);

    return 0;
}