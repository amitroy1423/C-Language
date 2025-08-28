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
    printf("the transpose matrix is:\n");
    for(int j=0;j<r;j++)
    {
        for(int i=0;i<c;i++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
