#include<stdio.h>
int main()
{
    int n;
    printf("enter the size of the array: ");
    scanf("%d",&n);
    int arr[n];

    for(int i=0;i<n;i++)
    {
        printf("\nenter the no %d element:",i+1);
        scanf("%d",&arr[i]);
    }

    printf("\nnow the elements of the array:");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    int brr[n];
    for(int i=0;i<n;i++)
    {
        brr[i]=arr[n-1-i];
        
    }
     printf("\nnow after operation the elements of the array:");
    for(int i=0;i<n;i++)
    {
        printf("%d ",brr[i]);
    }

    return 0;

}