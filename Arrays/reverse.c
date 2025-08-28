#include<stdio.h>
void reverse(int n , int arr[])
{
    int i=0;
    int j=n-1;
    while(i<j)
    {
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        i++;
        j--;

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
    

    reverse(n,arr);

     printf("\nnow after operation the elements of the array:");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }

    return 0;

}