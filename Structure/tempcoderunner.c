#include <stdio.h>
#include <string.h>

// Define the structure type "person"
struct person {
    char name[50];
    float salary;
    int age;
};

int main() {
    // Declare variables of type "person"
    struct person person1, person2;

    // Input for the first person
    printf("Enter name of the first person: ");
    fgets(person1.name, sizeof(person1.name), stdin);
    person1.name[strcspn(person1.name, "\n")] = '\0'; // Removing the newline character

    printf("Enter salary of the first person: ");
    scanf("%f", &person1.salary);

    printf("Enter age of the first person: ");
    scanf("%d", &person1.age);

    // Clear the input buffer
    while (getchar() != '\n');

    // Input for the second person
    printf("Enter name of the second person: ");
    fgets(person2.name, sizeof(person2.name), stdin);
    person2.name[strcspn(person2.name, "\n")] = '\0'; // Removing the newline character

    printf("Enter salary of the second person: ");
    scanf("%f", &person2.salary);

    printf("Enter age of the second person: ");
    scanf("%d", &person2.age);

    // Print the name of the first person and age of the second person
    printf("Name of the first person: %s\n", person1.name);
    printf("Age of the second person: %d\n", person2.age);

    return 0;
}
