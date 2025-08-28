#include<stdio.h>
int main()
{
    typedef struct cricketer
    {
        char firstName[15];
        char lastName[15];
        int age;
        int noOfMatches;
        float average;
    }cricketer;
    cricketer arr[3];
    for(int i=0;i<3;i++)
    {
        printf("Enter first name:");
        scanf("%s",arr[i].firstName);
        printf("Enter last name:");
        scanf("%s",arr[i].lastName);
        printf("Enter age:");
        scanf("%d",&arr[i].age);
        printf("Enter no. of matches:");
        scanf("%d",&arr[i].noOfMatches);
        printf("Enter average run:");
        scanf("%f",&arr[i].average);
    }
    printf("\n");
    for(int i=0;i<3;i++)
    {
        printf("Name: %s %s\n",arr[i].firstName,arr[i].lastName);
        printf("Age: %d\n",arr[i].age);
        printf("Num. of Matchs: %d\n",arr[i].noOfMatches);
        printf("Average Run: %.1f\n",arr[i].average);
        printf("\n");
    }
    return 0;
}