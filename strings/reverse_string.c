#include<stdio.h>
#include<string.h>
int main()
{   
    // int n;
    // printf("enter the size of the string: ");
    // scanf("%d",&n);
    char str[40];
    puts("enter a string:");
    gets(str);
    printf("the string is:  %s\n",str);
    
    int size=0;
    int k=0;
    while(str[k]!='\0')
    {
        size++;
        k++;
    }
    printf("the size of the string is:  %d",size);
    int i=0;
    int j=size-1;
    while(i<j)
    {
        char temp=str[i];
        str[i]=str[j];
        str[j]=temp;
        i++;
        j--;

    }
    // puts("\nthe reverse string is:");
    // puts(str);
    printf("\nthe reversed string is:  %s",str);

    

    return 0;

} 