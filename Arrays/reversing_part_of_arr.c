#include<stdio.h>
void reverse(int n , int arr[],int si, int ci)// reversing part of array
{
    for(int i=si,j=ci;i<j;i++,j--)
    {
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        

    }
    return;
   
}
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
    

    reverse(n,arr,2,5);

     printf("\nnow after operation the elements of the array:");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }

    return 0;

}