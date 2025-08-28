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
    int sumEven=0,sumOdd=0;
    for(int i=0;i<n;i++)
    {
        if(i%2!=0) sumOdd+=arr[i];
        else sumEven+=arr[i];
        
    }
    if(sumEven>sumOdd) printf("\nthe difference is:%d",sumEven-sumOdd);
    else if(sumEven<sumOdd) printf("\nthe difference is:%d",sumOdd-sumEven);
    else printf("\nthe difference is:%d",sumOdd-sumEven);

    return 0;

}