#include <stdio.h>
#include <string.h>

#define MAX 100

// Define a union for price (either in dollars or rupees)
union Price {
    float dollars;
    float rupees;
};

// Define a structure for Book
struct Book {
    char title[50];
    char author[50];
    char ISBN[20];
    union Price price;  // Union inside structure
    char currency;      // 'D' for Dollar, 'R' for Rupee
};

int main() {
    struct Book books[MAX];
    int n, i;

    printf("Enter number of books: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details of book %d:\n", i + 1);
        printf("Title: ");
        scanf(" %[^\n]", books[i].title);
        printf("Author: ");
        scanf(" %[^\n]", books[i].author);
        printf("ISBN: ");
        scanf(" %[^\n]", books[i].ISBN);

        printf("Enter currency type (D for Dollar / R for Rupee): ");
        scanf(" %c", &books[i].currency);

        if (books[i].currency == 'D' || books[i].currency == 'd') {
            printf("Enter price in Dollars: ");
            scanf("%f", &books[i].price.dollars);
        } else if (books[i].currency == 'R' || books[i].currency == 'r') {
            printf("Enter price in Rupees: ");
            scanf("%f", &books[i].price.rupees);
        } else {
            printf("Invalid currency type! Setting price to 0.\n");
            books[i].price.rupees = 0;
            books[i].currency = 'R';
        }
    }

    // Display all book details
    printf("\n\n--- Book Details ---\n");
    for (i = 0; i < n; i++) 
    {
        printf("\nBook %d\n", i + 1);
        printf("Title  : %s\n", books[i].title);
        printf("Author : %s\n", books[i].author);
        printf("ISBN   : %s\n", books[i].ISBN);

        if (books[i].currency == 'D' || books[i].currency == 'd')
            printf("Price  : $%.2f\n", books[i].price.dollars);
        else
            printf("Price  : ₹%.2f\n", books[i].price.rupees);
    }

    return 0;
}