#include<stdio.h>
int main()
{
    int n;
    printf("size of the array:");
    scanf("%d",&n);
    float price[n];

    //printf("the price of the product:");
    for( int i=0;i<n;i++)
    {
        printf("the price of the product:");
        scanf("%f",&price[i]);
        printf("the final price of the product %d:%f\n",i+1,price[i]+0.18*price[i]);
    }


return 0;

}