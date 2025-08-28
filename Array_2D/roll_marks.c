#include<stdio.h>
int main()
{
    int s; //s=no of student 
    printf("Enter number of student:");
    scanf("%d",&s);
    int arr[s][2];
    
    for(int i=0;i<s;i++)
    {   
        printf("enter roll:");
        for(int j=0;j<2;j++)
        {
            scanf("%d",&arr[i][j]);
        }     

    }
    printf("roll     marks\n");
    for(int i=0;i<s;i++)
    {   
        
        for(int j=0;j<2;j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");   

    }

    return 0;
}