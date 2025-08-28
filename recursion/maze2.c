#include<stdio.h>
int maze2(int n,int m)//cr=currect row;cc=current colunm;er=ending row;ec=ending colunm
{
    int rightWays=0;
    int downWays=0;
    if(n==1&&m==1) return 1;
    if(n==1) 
    {   //only right ways call we can not go down
        rightWays+=maze2(n,m-1);
    }
    if(m==1) 
    {   //only downwards call can not go right
        downWays+=maze2(n-1,m);
    }
    if(n>1 && m>1)
    {
        rightWays+=maze2(n,m-1);
        downWays+=maze2(n-1,m);
    }
    int totalWays=rightWays+downWays;
    return totalWays;
}
int main()
{
    int n,m;
    printf("enter the number of rows of the maze:");
    scanf("%d",&n);
    printf("enter no of columns of the maze:");
    scanf("%d",&m);
    int NoOfWays=maze2(n,m);
    printf("the no of ways %d",NoOfWays);
    return 0;

}