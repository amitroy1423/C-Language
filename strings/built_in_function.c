#include<stdio.h>
#include<string.h>
int main()
{   
    char* str="Amit Roy";
    int x=strlen(str);
    printf("%d\n",x);

    char s1[12]="Amit Roy";
    char s2[12];//deep copy
    strcpy(s2,s1);
    printf("%s\n",s2);

    s1[60]="amit";
    s2[10]="roy";
    strcat(s1,s2);
    printf("%s",s1);


    
    return 0;
}