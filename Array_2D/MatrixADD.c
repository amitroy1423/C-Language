#include<stdio.h>
int main()
{   
    int r,c;
    printf("Enter the number of rows:");
    scanf("%d",&r);
    printf("Enter the number of columns:");
    scanf("%d",&c);
    int arr[r][c],brr[r][c];
    printf("enter the values of 1st matrix:\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
       
    }
    printf("\n");
    printf("enter the values of 2nd matrix:\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&brr[i][j]);
        }
        
    }
    printf("\n");
    //int res[r][c];
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
           
           printf("%d  ",arr[i][j]+brr[i][j]);
           
        }
        printf("\n");
        
    }
    // for(int i=0;i<r;i++)
    // {
    //     for(int j=0;j<c;j++)
    //     {
    //        printf("%d  ",res[i][j]);
    //     }
    //     printf("\n");
        
    // }


    
    return 0;
}
