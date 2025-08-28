#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter 1st side of the triangle: ");
    scanf("%d",&a);
    printf("enter 2nd side of the triangle: ");
    scanf("%d",&b);
    printf("enter 3rd side of the triangle: ");
    scanf("%d",&c);

    if((a+b)>c && (b+c)>a && (c+a)>b)
    {
        printf("this is a valid triangle");
    }
    else
    {
        printf(" invalid triangle");
    }
return 0;
}
