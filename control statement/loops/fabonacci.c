#include<stdio.h>
int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int a=0;
    int b=1;
    int sum;

    for(int i=1;i<=n-1;i++)
    {   
        sum=a+b;
        a=b;
        b=sum;

    }
    printf("the %dth fabonacci number is %d",n,sum);

    return 0;

}