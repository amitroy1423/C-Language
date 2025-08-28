#include<stdio.h>
#include<limits.h>
int main()
{   
    int r,c;
    printf("Enter the number of rows:");
    scanf("%d",&r);
    printf("Enter the number of columns:");
    scanf("%d",&c);
    int arr[r][c];
    printf("enter the elements of the  matrix:\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");
    printf("the matrix is:\n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
    int maxsum=INT_MIN;
    int maxsum_row=0,maxsum_col=0;
    for (int i = 0; i < r; i++)
    {
        int sum=0;
        for(int j=0;j<c;j++)
        {
            sum+=arr[i][j];
            if(sum>maxsum)
            {
                maxsum=sum;
                maxsum_row=i;
            }
        }
        
    }
    printf("row number having max sum :%d\n",maxsum_row);
    printf("the max row sum: %d",maxsum);
    
    return 0;
}
