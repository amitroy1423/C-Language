#include<stdio.h>
#include<stdlib.h>
int main()
{
    int* ptr;
    int size;
    printf("Enter the size: ");
    scanf("%d",&size);
    ptr=(int*)malloc(size*sizeof(int));
    for(int i=0;i<size;i++)
    {
        printf("Enter the element: ");
        scanf("%d",&ptr[i]);
    }
    printf("elements are: ");
    for(int j=0;j<size;j++)
    {
        printf("%d  ",ptr[j]);
    }
    return 0;
}