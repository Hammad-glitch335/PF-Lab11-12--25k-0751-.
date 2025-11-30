#include <stdio.h>

struct book {
    char title[50];
    char author[50];
    float price;
};

void findexpensive(struct book books[], int n) {
    int index = 0;
    for(int i = 1; i < n; i++) {
        if(books[i].price > books[index].price)
            index = i;
    }
    printf("\nExpensive Book:\n");
    printf("Title: %s\n", books[index].title);
    printf("Author: %s\n", books[index].author);
    printf("Price: %.2f\n", books[index].price);
}

void findcheap(struct book books[], int n) {
    int index = 0;
    for(int i = 1; i < n; i++) {
        if(books[i].price < books[index].price)
            index = i;
    }
    printf("\nCheapest Book:\n");
    printf("Title: %s\n", books[index].title);
    printf("Author: %s\n", books[index].author);
    printf("Price: %.2f\n", books[index].price);
}

int main() {
    struct book books[3];
    int i;
    
    for(i = 0; i < 3; i++) {
        printf("\nEnter title: ");
        scanf(" %[^\n]", books[i].title);
        printf("Enter author: ");
        scanf(" %[^\n]", books[i].author);
        printf("Enter price: ");
        scanf("%f", &books[i].price);
    }

    findexpensive(books, 3);
    findcheap(books, 3);

    return 0;
}

