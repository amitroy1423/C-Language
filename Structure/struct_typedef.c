#include<stdio.h>
#include<string.h>

typedef struct book
{
    char name[50];
    float price;
    int NoOfPages;
}amit; // now you can use "amit" in place of every "struct book"
int main()
{
    amit a; // no need to write "struct book" ebery time 
    struct book b;
    amit c;
    amit d;
    strcpy(a.name,"Atomoc Habits");
    a.NoOfPages=100;
    a.price=62.3;

    strcpy(b.name,"physics");
    b.NoOfPages=200;
    b.price=620.3;

    printf("%d\n",a.NoOfPages);
    printf("%.1f\n",a.price);
    printf("%s\n",a.name);

    printf("%d\n",b.NoOfPages);
    printf("%.1f\n",b.price);
    printf("%s",b.name);

    return 0;
}