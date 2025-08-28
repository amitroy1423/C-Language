#include<stdio.h>
int main()
{
    struct pokemon
    {
        int hp;
        int speed;
        int arract;
        char tier;
    }pikachu,charizard; //if i do this no need to farther declare 

    //struct pokemon pikachu;
    pikachu.arract=60;
    pikachu.hp=50;
    pikachu.speed=100;
    pikachu.tier='a';


    //struct pokemon charizard;
    charizard.arract=80;
    charizard.hp=70;
    charizard.speed=150;
    charizard.tier='s';

    printf("%c\n",charizard.tier);
    printf("%d",pikachu.hp);

}