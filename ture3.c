#include <stdio.h>

struct book {
    int bookID;
    char bookname;
    float bookprice;
};

int main() {
    struct book b = {205, "The C Programming Language", 599.00};

    printf("--- Book Details ---\n");
    printf("Book ID: %d\n", b.bookID);
    printf("Book Name: %s\n", b.bookname);
    printf("Book Price: %.2f\n", b.bookprice);

    return 0;
}

