#include<stdio.h>
int countodd(int arr[],int n);
int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9};
    countodd(arr,9);
    printf("the number of odds in the arry is %d",countodd(arr,9));
}
int countodd(int arr[],int n)
{
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]%2!=0)
        {
            count++;
        }
    }
    return count;
}