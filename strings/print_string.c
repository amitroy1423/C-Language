#include<stdio.h>
int main()
{   
    //char arr[]={'h','e','l','l','o','w','\0'};
    //char arr[]="My name is Amit\0";
    char arr[]="My name is Amit ";//no need to write '\0' at the end
    int i=0;
    while(arr[i]!='\0')
    {
        printf("%c",arr[i]); //i[arr]  ,  *(arr + i),*(i + arr) 
        i++;
    }
    

    
    return 0;
}