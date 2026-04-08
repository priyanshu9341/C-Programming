#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
    typedef struct date{
        int day;
        int month;
        int year;
    } date;
    date a,b;
    a.day = 5;
    a.month = 12;
    a.year = 1999;

    b.day = 19;
    b.month = 1;
    b.year = 2023;

    date c;
    a=c;

    bool flag = true;
    if (a.day!=c.day) flag = false;
    if (a.month!=c.month) flag = false;
    if (a.year!=c.year) flag = false;

    if(flag == true) printf("Dates are same");
    else printf("Dates are different");

    return 0;
}