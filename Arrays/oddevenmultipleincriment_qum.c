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
        printf("%d,",arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        if(i%2!=0) arr[i]*=2;
        else arr[i]+=10;
        
    }
     printf("\nnow after operation the elements of the array:");
    for(int i=0;i<n;i++)
    {
        printf("%d,",arr[i]);
    }

    return 0;

}