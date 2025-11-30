#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Nested Structures

struct Customer {
    char name[50];
    char city[50];
    char phone[20];
};

struct Product {
    char productName[50];
    float unitPrice;
    int quantity;
};

struct Order {
    int orderID;
    struct Customer customer;
    struct Product product;
    float totalBill;
};

int main() {
    int n;
    printf("Enter number of orders: ");
    scanf("%d", &n);

    // Allocate memory for orders dynamically
    struct Order *orders = (struct Order*) malloc(n * sizeof(struct Order));
    if(orders == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Input orders
    for(int i = 0; i < n; i++) {
        printf("\n--- Order %d ---\n", i+1);

        printf("Enter Order ID: ");
        scanf("%d", &orders[i].orderID);

        printf("Enter Customer Name: ");
        scanf(" %[^\n]", orders[i].customer.name);

        printf("Enter Customer City: ");
        scanf(" %[^\n]", orders[i].customer.city);

        printf("Enter Customer Phone: ");
        scanf(" %[^\n]", orders[i].customer.phone);

        printf("Enter Product Name: ");
        scanf(" %[^\n]", orders[i].product.productName);

        printf("Enter Unit Price: ");
        scanf("%f", &orders[i].product.unitPrice);

        printf("Enter Quantity: ");
        scanf("%d", &orders[i].product.quantity);

        // Calculate total bill
        orders[i].totalBill = orders[i].product.unitPrice * orders[i].product.quantity;
    }

    // Display summary report
    printf("\n--- SUMMARY OF ORDERS ---\n");
    for(int i = 0; i < n; i++) {
        printf("\nOrder ID: %d\n", orders[i].orderID);
        printf("Customer: %s, %s, %s\n",
               orders[i].customer.name,
               orders[i].customer.city,
               orders[i].customer.phone);
        printf("Product: %s\n", orders[i].product.productName);
        printf("Unit Price: %.2f, Quantity: %d\n",
               orders[i].product.unitPrice,
               orders[i].product.quantity);
        printf("Total Bill: %.2f\n", orders[i].totalBill);
        printf("-----------------------------\n");
    }

    // Free allocated memory
    free(orders);

    return 0;
}

