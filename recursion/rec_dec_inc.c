#include<stdio.h>
void decinc(int n)
{
    if(n==0) return;
    printf("%d ",n);
    decinc(n-1);
    printf("%d ",n);
    return;
}
int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    decinc(n);
    return 0;
}
