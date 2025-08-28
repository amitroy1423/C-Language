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
    int x;
    printf("\nenter the element to search:");
    scanf("%d",&x);
    int idx=-1;
    int flag=0;// false means not present
    for(int i=0;i<n;i++)
    {
        if(arr[i]==x)
        {
            flag=1;
            idx=i;
            break;
        }
    }
    if(flag==0) printf("%d the element is not present",x);
    else printf("%d is present in the araay and the index is %d",x,idx);

    return 0;
    
}