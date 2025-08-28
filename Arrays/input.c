#include<stdio.h>
int main()
{
    
    int arr[5];
    /*
    printf("enter the first element:");
    scanf("%d",&arr[0]);
    printf("enter the second element:");
    scanf("%d",&arr[1]);
    printf("enter the third element:");
    scanf("%d",&arr[2]);
    printf("enter the forth element:");
    scanf("%d",&arr[3]);
    */
   for(int i=0;i<=4;i++)
   {
        printf("\nenter the element no%d:",i+1);
        scanf("%d",&arr[i]);
   }

    for(int i=0;i<5;i++)
    printf("%d ",arr[i]);
    return 0;
}