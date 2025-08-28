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
    int product=1;
    for(int i=0;i<n;i++)
    {
        product=product*arr[i];
    }
    printf("the sum of all the elements of the array: %d ",product);

    return 0;
}