#include<stdio.h>
#include<string.h>
int main()
{
    struct person
    {
        char name[50];
        int salary;
        int age;

    }person1,person2; //if i do this no need to farther declare 

    printf("enter name of the person 1:");
    scanf("%[^\n]s",person1.name);
    printf("enter salary of the person 1:");
    scanf("%d",&person1.salary);
    printf("enter age of the person 1:");
    scanf("%d",&person1.age);

    printf("Enter name of person 2: ");
    scanf(" %[^\n]s", person2.name);
    printf("Enter salary of person 2: ");
    scanf("%d", &person2.salary);
    printf("Enter age of person 2: ");
    scanf("%d", &person2.age);

    printf("%s\n",person1.name);
    printf("%s\n",person2.name);
    printf("%d\n",person1.age);
    printf("%d\n",person2.age);





    
}