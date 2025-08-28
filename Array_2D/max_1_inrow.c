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
    int maxcount=0;
    int max_no_of_1_row=0;
    for (int i = 0; i < r; i++)
    {
        int count=0;
        for(int j=0;j<c;j++)
        {
            if(arr[i][j]==1)
            {
                count ++;
            }
            if(maxcount<count)
            {
                maxcount=count;
                max_no_of_1_row=i;
            }
        }
        
    }
    printf("row  having max num of 1 :%d\n",max_no_of_1_row);
    printf("number of 1: %d",maxcount);
    
    return 0;
}
