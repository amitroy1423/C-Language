#include<stdio.h>
#include<string.h>
int main()
{
    char str[]="college wallah";
    char* ptr=str;  //ptr now points to str[0]

    printf("%p\n",&str[0]);
    printf("%p\n",ptr);
    printf("%p\n",str);

    // int i=0;
    // while(str[i]!='\0')
    // {
    //     printf("%c",str[i]);
    //     i++;
    // }
    int i=0;
    while(*ptr!='\0')
    {
        printf("%c",*ptr);
        ptr++;
        i++;
    }


    return 0;
}