#include<stdio.h>
int main(){
    typedef struct pokemon
    {
       int hp;
       int speed;
       int attack;
       char tier;
    }pokemon;

    pokemon arr[3];
    arr[0].attack = 50;
    arr[0].speed = 50;
    arr[0].hp = 200;
    arr[0].tier = 'A';

    arr[1].attack = 100;
    arr[1].speed = 150;
    arr[1].hp = 300;
    arr[1].tier = 'B';

    arr[2].attack = 60;
    arr[2].speed = 90;
    arr[2].hp = 150;
    arr[2].tier = 'C';
    
    for (int i = 0; i < 3; i++)
    {
        printf("%d\n",arr[i].attack);
        printf("%d\n",arr[i].speed);
        printf("%d\n",arr[i].hp);
        printf("%c\n\n",arr[i].tier);
    }
    
    return 0;
}