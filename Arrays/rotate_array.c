#include<stdio.h>
void reverse(int n,int arr[],int si, int ci)// reversing part of array//si==starting index//ci==closing index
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
        printf("\nthe no %d element of the array: ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("\nnow the array is ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    int k;
    printf("\nenter k to rotate the array by k:");
    scanf("%d",&k);
    k=k%n;
    reverse(n,arr,0,n-1);
    reverse(n,arr,0,k-1);
    reverse(n,arr,k,n-1);

    printf("\nafter rotating the array is ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }


    return 0;
}