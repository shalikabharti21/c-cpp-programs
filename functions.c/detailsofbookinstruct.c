#include<stdio.h>


struct Book {
    char title[100];
    char author[100];
    float price;
    int pages;
};

int main() {
    struct Book book;

    printf("Enter book title: ");
    scanf(" \n%s", book.title);  // allows spaces

    printf("Enter author name: ");
    scanf("\n %s", book.author);  // allows spaces


    printf("Enter price: ");
    scanf(" \n%f", &book.price);

    printf("Enter number of pages: ");
    scanf(" |n%d", &book.pages);

    // Display book details
    printf("\nBook Details:\n");
    printf("Title : %s\n", book.title);
    printf("Author: %s\n", book.author);
    printf("Price : %.2f\n", book.price);
    printf("Pages : %d\n", book.pages);

    return 0;
}