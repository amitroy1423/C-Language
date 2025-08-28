#include<stdio.h>
#include<string.h>

void checkchar(char str[], char ch);

int main()
{
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);

    char ch;
    printf("Enter the character you want to check: ");
    scanf(" %c", &ch);  // Added a space before %c to skip any leading whitespace

    checkchar(str, ch);

    return 0;
}

void checkchar(char str[], char ch)
{
    for(int i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ch)
        {
            printf("The character is present\n");
            return;
        }
    }
    printf("The character is not present\n");
}
