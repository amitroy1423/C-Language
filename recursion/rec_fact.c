/*
#include<stdio.h>
int factorial(int n)
{
    int fact=1;
    for(int i=1;i<=n;i++)
    {
        
        fact=fact*i;
        
    }
    //printf("the factorial is %d",fact);
    return fact;
}

int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int fact=factorial(n);
    printf("the factorial is %d",fact);
    return 0;
    
}
*/
#include<stdio.h>
int factorial(int n)
{
    if(n==1 || n==0) return 1;  //base case
    return n*factorial(n-1);
}

int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int fact=factorial(n);
    printf("the factorial is %d",fact);
    return 0;
    
}