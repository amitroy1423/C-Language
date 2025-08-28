// #include<stdio.h>
// void sum(int n)
// {
//     int s=0;
//     for(int i=1;i<=n;i++)
//     {
//         s=s+i;
//     }
//     printf("sum 1 to n:%d",s);
//     return ;
    

// }
// int main()
// {
//     int n;
//     printf("enter the number number:");
//     scanf("%d",&n);
//     sum(n);
    
//     return 0;

// }
#include<stdio.h>
void sum(int n , int s)
{
    if(n==0) 
    {
        printf("%d",s);
        return;
    }
    sum(n-1 , s+n);
    return;

    

}
int main()
{
    int n;
    printf("enter the number number:");
    scanf("%d",&n);
    sum(n,0);
    
    return 0;

}

