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

    int x;
    printf("enter x= ");
    scanf("%d",&x);
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>x)
       {
         count++;
        }
    }
    printf("the number elements greater than the given number:%d",count);

    return 0;

}