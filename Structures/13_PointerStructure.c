// #include<stdio.h>
// #include<string.h>
// typedef struct pokemon{
//     int hp;
//     int attack;
//     int speed;
//     char tier;
//     char name[25];
// }pokemon;

// int main(){
//     pokemon pikachu;

//     pokemon *x = &pikachu;
//     pikachu.hp = 50;
//     pikachu.attack = 50;
//     pikachu.speed = 50;

//     printf("%p\n",&pikachu.speed);
//     printf("%p\n",&pikachu.attack);
//     printf("%p\n",&pikachu.hp);
    

//     printf("%p",x);  // IT SHOWS THE ADDRESS OF FIRST ATTRIBUTES...
//     return 0;
// }


// change the value by pass  by reference...

#include<stdio.h>
#include<string.h>
typedef struct pokemon{
        int hp;
        int speed;
        int  attack;
        char tier;
        char name[20];
    }pokemon;

void change(pokemon *x){
    (*x).hp = 60;
    x->attack = 80;      // this is also the way instead of (*x).something....
    (*x).speed = 110;
    (*x).tier = 'S';
    strcpy((*x).name,"Charizard");

}
int main(){
    
    pokemon pikachu = {60,70,80,'A',"pikachu"};  // In this method give the value according to preference...
    // pikachu.attack = 60;
    // pikachu.hp = 50;
    // pikachu.speed = 100;
    // pikachu.tier = 'A';
    // strcpy(pikachu.name,"Pikachu");

    printf("%d\n",pikachu.hp);
    printf("%d\n",pikachu.attack);
    printf("%d\n",pikachu.speed);
    printf("%c\n",pikachu.tier);
    printf("%s\n",pikachu.name);

    change(&pikachu);

    printf("%d\n",pikachu.hp);
    printf("%d\n",pikachu.attack);
    printf("%d\n",pikachu.speed);
    printf("%c\n",pikachu.tier);
    printf("%s",pikachu.name);

    return 0;
    
}