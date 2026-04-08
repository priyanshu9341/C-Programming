#include<stdio.h>
#include<string.h>
int main(){
    typedef struct book{
        char name[50];
        int pages;
        float price;
    } Book;
    Book a;
    strcpy(a.name,"SECRET SEVEN");
    a.pages = 100;
    a.price = 411.50;

    Book b;
    strcpy(b.name,"HARRY POTTER");
    b.pages = 200;
    b.price = 421.50;

    printf("%s\n",a.name);
    printf("%d\n",a.pages);
    printf("%f",a.price);
    return 0;
}


// WITHOUT TYPEDEF....


// #include<stdio.h>
// #include<string.h>
// int main(){
//     struct book{
//         char name[50];
//         int pages;
//         float price;
//     };
//     struct book a;
//     strcpy(a.name,"SECRET SEVEN");
//     a.pages = 100;
//     a.price = 411.50;

//     struct book b;
//     strcpy(b.name,"HARRY POTTER");
//     b.pages = 200;
//     b.price = 421.50;

//     printf("%s\n",a.name);
//     printf("%d\n",a.pages);
//     printf("%f",a.price);
//     return 0;
// }