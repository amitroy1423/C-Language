#include<stdio.h>
int main()
{
    int m,n;
    printf("Enter the row of 1st matrix:");
    scanf("%d",&m);
    printf("Enter the column of 1st matrix:");
    scanf("%d",&n);
    int p,q;
    printf("Enter the row of 2nd matrix:");
    scanf("%d",&p);
    printf("Enter the column of 2nd matrix:");
    scanf("%d",&q);
    if(n==p)
    {   
        int a[m][n];
        printf("enter the elements of the 1st matrix:\n");
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                scanf("%d",&a[i][j]);
            }
        }
        int b[p][q];
        printf("enter the elements of the 2nd matrix:\n");
        for(int i=0;i<p;i++)
        {
            for(int j=0;j<q;j++)
            {
                scanf("%d",&b[i][j]);
            }
        }
        int res[m][q];
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<q;j++)
            {
                res[i][j]=0;
                for(int k=0;k<n;k++)
                {
                    res[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
        printf("After multiplication the resultant matrix:\n");
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<q;j++)
            {
                printf("%d\t",res[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("multiplication not possible");
    }


}