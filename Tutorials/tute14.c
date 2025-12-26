#include <stdio.h>
#include <string.h>

#define MAX 100

// Structure definition
struct part 
{
    char serial[4];       // e.g., "AA0"
    int year;             // year of manufacture
    char material[30];    // material used
    int quantity;         // quantity manufactured
};

// Function prototypes
void accept(struct part p[], int n);
void displayRange(struct part p[], int n, char start[], char end[]);

int main() {
    struct part p[MAX];
    int n;

    printf("Enter number of parts: ");
    scanf("%d", &n);

    accept(p, n);

    printf("\nParts with Serial Numbers between BB1 and CC6:\n");
    displayRange(p, n, "BB1", "CC6");

    return 0;
}

// Function to accept details of each part
void accept(struct part p[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("\nEnter details of Part %d:\n", i + 1);
        printf("Serial Number (e.g., AA0): ");
        scanf(" %s", p[i].serial);
        printf("Year of Manufacture: ");
        scanf("%d", &p[i].year);
        printf("Material: ");
        scanf(" %[^\n]", p[i].material);
        printf("Quantity Manufactured: ");
        scanf("%d", &p[i].quantity);
    }
}

// Function to display parts with serial numbers between given range
void displayRange(struct part p[], int n, char start[], char end[]) {
    int i, found = 0;
    for (i = 0; i < n; i++) {
        // strcmp() returns:
        // <0 if p[i].serial < start
        // 0  if equal
        // >0 if p[i].serial > start
        if (strcmp(p[i].serial, start) >= 0 && strcmp(p[i].serial, end) <= 0)          /////.     MUST SEE IT......
        {
            printf("\nSerial: %s", p[i].serial);
            printf("\nYear  : %d", p[i].year);
            printf("\nMaterial: %s", p[i].material);
            printf("\nQuantity: %d\n", p[i].quantity);
            found = 1;
        }
    }
    if (!found)
        printf("No parts found in the given serial number range.\n");
}