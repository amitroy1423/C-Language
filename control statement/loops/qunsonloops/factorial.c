#include<stdio.h>
int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int factorial=1;
    for(int i=1;i<=n;i++)
    {   
        factorial=factorial*i;
    }
    printf("the factorial of the numbe is  number is %d",factorial);

    return 0;

}