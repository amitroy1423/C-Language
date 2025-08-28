#include<stdio.h>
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
    int max=arr[0][0],max_row=0,max_col=0;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if(max<arr[i][j])
            {
                max=arr[i][j];
                max_row=i;
                max_col=j;
            }
        }
    }
    int min=arr[0][0],min_row=0,min_col=0;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if(min>arr[i][j])
            {
                min=arr[i][j];
                min_row=i;
                min_col=j;
            }
        }
    }
    printf("the max and min element of the matrix is: %d and %d",max,min);
    printf("the index of max and min elements is(%d,%d) and (%d,%d)",max_row,max_col,min_row,min_col);
    return 0;
}