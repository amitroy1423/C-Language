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
    int l1,r1,l2,r2;
    printf("enter (l1,r1):");
    scanf("%d%d",&l1,&r1);
    printf("enter (l2,r2):");
    scanf("%d%d",&l2,&r2);
    int sum=0;
    for(int i=l1;i<l2;i++)
    {
        for(int j=r1;j<r2;j++)
        {
            sum+=arr[i][j];
        }
    }
    printf("the sum of the elements of the matrix is: %d",sum);
    return 0;
}
