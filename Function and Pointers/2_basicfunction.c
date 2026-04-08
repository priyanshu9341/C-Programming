#include <stdio.h>
void england() {
    printf("you are in england\n");
    return;
}
void australia() {
    printf("you are in australia\n");
    england();
    return;
}
void India() {
    printf("you are in India\n");
    australia();
    return;
}
int main () 
{
    India();
    return 0;
}