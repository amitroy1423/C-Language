#include<stdio.h>
int main()
{   int a,b;
    printf("enter a number:");
    scanf("%d",&a);
    printf("enter a number:");
    scanf("%d",&b);
    int power=1;
    for(int i=1;i<=b;i++)
    {
        power=power*a;
    }

    printf("the value of %d to the power of %d is : %d",a,b,power);
    
        
    return 0;
}