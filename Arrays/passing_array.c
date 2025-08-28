/*
#include<stdio.h>
void fun(int a)
{
    a=7;
    return;

}
int main()
{
    int a=4;
    printf("%d\n",a);
    fun(a);
    printf("%d",a);
    return 0;

}
*/
#include<stdio.h>
void fun(int arr[])
{
    arr[0]=7;
    return;

}
int main()
{
    int arr[5]={4,3,5,6,7};
    printf("%d\n",arr[0]);
    fun(arr);
    printf("%d",arr[0]);
    return 0;

}