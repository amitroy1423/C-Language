#include<stdio.h>
int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int num=n;
    int rn=0;//rn==reverse of the number
    while(n>0)
    {   
        rn = rn * 10;
        rn = rn + (n%10);
        n = n/10;
    }
    printf("the reverse number is %d\n",rn);
    
    printf("the sum of the given number and its reverse is %d ",num+rn);

    return 0;

}