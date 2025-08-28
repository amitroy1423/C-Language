#include<stdio.h>
int main()
{   
    
    char str[]="My name is Amit ";
    str[0]=97;
    str[12]='o';
    int i=0;
    while(str[i]!='\0')
    {
        printf("%c",str[i]);
        i++;
    }
    

    
    return 0;
}