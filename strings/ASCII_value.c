#include<stdio.h>
int main()
{   
    //using wrong formate specifier
    // char ch='A';
    // printf("%d\n",ch);
    // ch='a';
    // printf("%d\n",ch);

    //typr casting
    char ch='A';
    int x=(int)ch;
    printf("%d\n",x);

    ch='a';
    x=(int)ch;
    printf("%d\n",x);

    ch='0';
    x=(int)ch;
    printf("%d\n",x);

    ch='9';
    x=(int)ch;
    printf("%d\n",x);

    printf("\n");

    x=0;
    ch=(char)x;
    printf("%c",ch);// '\0'->print nothing

    printf("\n");

    x=0;
    printf("%c",x);//'\0'->print nothing

    printf("\n");

    x=3;
    printf("%c",x);


    



    
    return 0;
}