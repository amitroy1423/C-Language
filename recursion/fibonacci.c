#include<stdio.h>
int main()
{
    int n;
    printf("enter n to print n'th fibonaci number:");
    scanf("%d",&n);
    int a=1,b=1,sum=1;
    printf("the 1st fobonacci number:1\n");
    printf("the 2nd fobonacci number:1\n");
    for(int i=1;i<=n-2;i++)
    {
        sum=a+b;
        a=b;
        b=sum;
        printf("the %d th fibonaci number:%d\n",i+2,sum);
        
    }
    //printf("the %d th fibonaci number:%d",n,sum);
    return 0;

}