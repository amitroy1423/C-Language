#include <stdio.h>
int main()
{
    int n;
    printf("enetr number of terms:");
    scanf("%d",&n);                 
    int a=0;
    int b=1;
    int sum=0;
    //printf("%d",b);
    printf("fibo series upto %dth term:%d  ",n,b);
    for(int i=1;i<=n-1;i++)
    {
        sum=a+b;
        printf("%d  ",sum);
        a=b;
        b=sum;
    }
    return 0;

}