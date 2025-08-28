#include<stdio.h>

void DoWork(int a,int b,int *sum,int *prod,int *avg);

int main()
{
    int a,b,sum,prod,avg;
    printf("the value of 1st number:");
    scanf("%d",&a);
    printf("the value of 2nd number:");
    scanf("%d",&b);

    DoWork(& a,& b,&sum,&prod,&avg);
    printf("sum=%d\nprod=%d\navg=%d",sum,prod,avg);

    

    return 0;
    
}

void DoWork(int a,int b,int *sum,int *prod,int *avg)
{
    *sum =a+b;
    *prod=a * b;
    *avg=(a + b)/2;
}