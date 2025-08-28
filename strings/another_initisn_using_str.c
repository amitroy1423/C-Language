#include<stdio.h>
#include<string.h>
int main()
{
    //char str[]="college wallah";
    //char *ptr="college wallah";
   
    // ptr[0]='D';// it is not happen
    //ptr="physics wallah";
    //printf("%s",ptr);
    //str[0]='D';
    //printf("%s",str);
    //printf("\n");
    char str[]="college wallah";
    //char* ptr=str;
    //ptr="physics wallah";
    char* p=str;
    *p='p';
    

    printf("%s",str);


    return 0;
}