//Define a struct book
#include <stdio.h>

struct Book {
    int book_id;
    char title[50];
    char author[50];
    float price;
};

int main() {
    struct Book b;
    printf("Enter Book ID, Title, Author, and Price:\n");
    scanf("%d %s %s %f", &b.book_id, b.title, b.author, &b.price);

    printf("\n--- Book Details ---\n");
    printf("ID: %d\nTitle: %s\nAuthor: %s\nPrice: %.2f\n", b.book_id, b.title, b.author, b.price);
    return 0;
}
