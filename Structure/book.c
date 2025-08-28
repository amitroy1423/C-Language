#include<stdio.h>
#include<string.h>

struct book
{
    char name[50];
    float price;
    int NoOfPages;
}book1,book2;
int main()
{
    strcpy(book1.name,"Atomoc Habits");
    book1.NoOfPages=100;
    book1.price=62.3;

    printf("%d\n",book1.NoOfPages);
    printf("%f\n",book1.price);
    printf("%s",book1.name);

    return 0;
}