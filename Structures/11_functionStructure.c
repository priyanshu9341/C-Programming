#include<stdio.h>
#include<string.h>
typedef struct pokemon{
    int hp;
    int attack;
    int speed;
    char tier;
    char name[25];
}pokemon;
void fun(pokemon p){
    printf("%d\n",p.hp);
    printf("%d",p.attack);
    return;
}
int main(){
    pokemon pikachu;
    pikachu.hp = 60;
    pikachu.attack = 70;
    fun(pikachu);

    return 0;
}