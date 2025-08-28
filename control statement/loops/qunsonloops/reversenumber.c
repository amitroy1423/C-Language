#include<stdio.h>
int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    int rn=0;//rn==reverse of the number
    while(n>0)
    {   
        rn = rn * 10;
        rn = rn + (n%10);
        n = n/10;
    }
    printf("the reverse number is %d",rn);

    return 0;

}