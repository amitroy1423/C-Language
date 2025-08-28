#include<stdio.h>
int CountOdd(int n,int arr[])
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

    int num=CountOdd(n,arr);
    printf("the number  of odd numbers in the array is:%d",num);

    return 0;

}