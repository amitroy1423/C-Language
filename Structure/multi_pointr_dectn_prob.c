#include<stdio.h>
typedef int* pointer;
int main()
{
    int x=7,y=8;
    //int* a=&x,b=&y;
    //int *a=&x,*b=&y; // right result
    pointer a=&x,b=&y;  //right result
    printf("%p\n",a); 
    printf("%p\n",b); 

    return 0;

}