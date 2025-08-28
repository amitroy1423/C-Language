#include<stdio.h>
int sum(int n)
{
    if(n==1) return 1;
    return n + sum(n-1);

    

    

}
int main()
{
    int n;
    printf("enter the number number:");
    scanf("%d",&n);
    printf("sum of 1 to n:%d",sum(n));
    
    return 0;

}