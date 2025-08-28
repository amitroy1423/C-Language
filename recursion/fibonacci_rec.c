#include<stdio.h>
int fibo(int n)
{
    if(n==1 || n==2) return 1;
    return fibo(n-1) + fibo(n-2);
    // int ans1=fibo(n-1);
    // int ans2=fibo(n-2);
    // return ans1 + ans2;
}
int main()
{
    int n;
    printf("enter n to print n'th fibonaci number:");
    scanf("%d",&n);
    printf("the %d th fibonacci number is %d",n,fibo(n));
    return 0;

}