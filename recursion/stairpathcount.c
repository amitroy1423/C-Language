// we can one step and 2 step
/*
#include<stdio.h>
int stairpathcount(int n)
{
    if(n==1) return 1;
    if(n==2) return 2;
    //if( n==1 || n== 2) return n;
    //if(n<=2) return n;
    return stairpathcount(n-1)+stairpathcount(n-2);
}
    
int main()
{
    int n;
    printf("enter number of stairs:");
    scanf("%d",&n);
    printf("the number of path %d",stairpathcount(n));
    return 0;

}
*/

// we can one step 2 step and 3 step
#include<stdio.h>
int stairpathcount(int n)
{
    if(n==1) return 1;
    if(n==2) return 2;
    if(n==3) return 4;
    //if( n==1 || n== 2) return n;
    //if(n<=2) return n;
    return stairpathcount(n-1)+stairpathcount(n-2) + stairpathcount(n-3);
}
    
int main()
{
    int n;
    printf("enter number of stairs:");
    scanf("%d",&n);
    printf("the number of path %d",stairpathcount(n));
    return 0;

}