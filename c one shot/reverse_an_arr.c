#include<stdio.h>
void reverse(int n,int arr[])
{
    for(int i=0;i<n/2;i++)
    {
        int firstValue=arr[i];
        int secondValue=arr[n-i-1];
        arr[i]=secondValue;
        arr[n-i-1]=firstValue;

    }
}
void printarr(int n,int arr[n])
{
    for(int i=0;i<n;i++)
    {
        printf("%d\t",arr[i]);
    }
}
int main()
{
    int n;
    printf("enter the size of the array:");
    scanf("%d",&n);
    int arr[n];
    printf("enter the number in array");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    reverse(n,arr);
    printarr(n,arr);
    

    return 0;

}