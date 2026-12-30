#include <stdio.h>

struct Book
{
    int bookid;
    char title[50];
    char author[50];
    float price;
};

int main()
{
    struct Book b;

    printf("Enter Book ID: ");
    scanf("%d", &b.bookid);

    printf("Enter Book Title: ");
    scanf(" %[^\n]", b.title);

    printf("Enter Author Name: ");
    scanf(" %[^\n]", b.author);

    printf("Enter Price: ");
    scanf("%f", &b.price);

    printf("\nBook Details:\n");
    printf("Book ID = %d\n", b.bookid);
    printf("Title = %s\n", b.title);
    printf("Author = %s\n", b.author);
    printf("Price = %.2f", b.price);

    return 0;
}
