#include<stdio.h>
#include<string.h>
int main()
{
    typedef struct pokemon
    {
        int hp;
        int speed;
        int attack;
        char tier;
        char name[15];
    }pokemon;

    pokemon arr[3]; //arr[0],arr[1],arr[2]
    arr[0].attack=50;
    arr[0].hp=100;
    arr[0].speed=30;
    arr[0].tier='A';
    strcpy (arr[0].name,"charizaed");

    
    arr[1].attack=550;
    arr[1].hp=1000;
    arr[1].speed=300;
    arr[1].tier='S';
    strcpy (arr[1].name,"mewtow");

    
    arr[2].attack=40;
    arr[2].hp=80;
    arr[2].speed=30;
    arr[2].tier='B';
    strcpy (arr[2].name,"pokemon");

    for(int i=0;i<3;i++)
    {
        printf("Name: %s\n",arr[i].name);
        printf("Attack: %d\n",arr[i].attack);
        printf("Hp: %d\n",arr[i].hp);
        printf("speed: %d\n",arr[i].speed);
        printf("Tier: %c\n",arr[i].tier);

    }

return 0;
}