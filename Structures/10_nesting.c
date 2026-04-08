#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main(){
    typedef struct pokemon{
        int hp;
        int speed;
        int  attack;
        char tier;
        char name[20];
    }pokemon;

    typedef struct pokemonlegendry{
        pokemon basics;
        char ability[15];
    }pokemonlegendry;

    pokemonlegendry mewtwo;
    strcpy(mewtwo.ability,"Pressure");
     
    mewtwo.basics.attack = 100;
    mewtwo.basics.hp = 80;
    mewtwo.basics.speed = 120;
    mewtwo.basics.tier = 'A';
    strcpy(mewtwo.basics.name,"Mewtwo");

    

}
