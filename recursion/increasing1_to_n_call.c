#include<stdio.h>
void incrising(int n)
{
    if(n==0) return;//base case
    
    incrising(n-1);//recursive call
    printf("%d\n",n);
    return;
   
}
int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
    incrising(n);
    return 0;
}