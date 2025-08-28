#include<stdio.h>
int maze(int cr, int cc ,int er,int ec)//cr=currect row;cc=current colunm;er=ending row;ec=ending colunm
{
    int rightWays=0;
    int downWays=0;
    if(cr==er && cc==ec) return 1;
    if(cr==er) 
    {   //only right ways call
        rightWays+=maze(cr, cc+1 ,er, ec);
    }
    if(cc==ec) 
    {   //only downwards call
        downWays+=maze(cr+1, cc ,er, ec);
    }
    if(cr<er && cc<ec)
    {
        rightWays+=maze(cr, cc+1 ,er, ec);
        downWays+=maze(cr+1, cc ,er, ec);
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
    int NoOfWays=maze(1,1,n,m);
    printf("the no of ways %d",NoOfWays);
    return 0;

}