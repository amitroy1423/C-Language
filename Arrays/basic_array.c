#include<stdio.h>
int main()
{
    int arr[5]={2,4,6,4,1};
    printf("%d\n",arr[0]);
    printf("%d\n",arr[1]);
    printf("%d\n",arr[2]);
    printf("%d\n",arr[3]);
    printf("%d\n",arr[4]);

    printf("%p\n",&arr[0]);
    printf("%p\n",&arr[1]);
    printf("%p\n",&arr[2]);
    printf("%p\n",&arr[3]);
    printf("%p\n",&arr[4]);
printf(".....\n");
    printf("%p\n",&arr);
printf(".....\n");

    arr[4]=100;
    arr[1]=1;
    printf("%d\n",arr[1]);
    printf("%d\n",arr[4]);
    return 0;
}