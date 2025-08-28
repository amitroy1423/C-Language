#include<stdio.h>
int main()
{   
    int n;
    printf("Enter the number of rows/column:");
    scanf("%d",&n);
    int arr[n][n];
    printf("enter the elements of the  matrix:\n");

    //matrix input
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");

    //matrix print
    printf("the matrix is:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }

    //transpose by swapping
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)//(int j=0;j<=i;j++)
        {
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }
    }

    //printing the transpose matrix
    printf("the transpose matrix is:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }

    //swap rows
    printf("\n");
    for(int i=0;i<n;i++)
    {
        int j=0;
        int k=n-1;
        while(j<k)
        {   
            //swap arr[i][j] and arr[i][k]
            int temp=arr[i][j];
            arr[i][j]=arr[i][k];
            arr[i][k]=temp;
            j++;
            k--;
        }
    }
    //printing the printing rotated matrix
    printf("the rotated matrix is:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}
