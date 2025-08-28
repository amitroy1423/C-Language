#include<stdio.h>

void swap(int *a,int *b);

int main()
{
    int a,b;
    printf("the value of 1st number:");
    scanf("%d",&a);
    printf("the value of 2nd number:");
    scanf("%d",&b);

    swap(&a,&b);
    printf("now the value of 1st number:%d\n",a);
    printf("now the value of 12nd number:%d\n",b);
    

    return 0;
    
}
void swap(int *x,int *y)
{
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
    printf("now the value of 1st number:%d\n",*x);
    printf("now the value of 12nd number:%d\n",*y);
}

