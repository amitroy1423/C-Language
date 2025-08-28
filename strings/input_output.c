#include<stdio.h>
#include<string.h>
int main()
{   
    
    char str[40];
    puts("enter str:");//autometically /n bhi deta hai
    //scanf("%s",str);//only the 1st word will be considered
    //scanf("%[^\n]s",str);//to get input of all words
    gets(str);
    printf("your input is: %s\n",str);
    puts(str);
    
    return 0;
}