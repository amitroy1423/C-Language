#include<stdio.h>
// void greet()/*if I want to use our created function after 
//             the main function then we have to use function prototype*/
// {
//     printf("good morning\n");
//     printf("how arte you?\n");
//     return;
// }
int main()
{   
    void greet();//we have to add this line under the main fubction
    greet();
    greet();
    greet();
    return 0;
}
void greet()/*if I want to use our created function after 
            the main function then we have to use function prototype*/
{
    printf("good morning\n");
    printf("how arte you?\n");
    return;
}