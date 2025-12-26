#include <stdio.h>
#include <string.h>

#define MAX 20   // number of cricketers

// Structure definition
struct cricketer {
    char name[50];
    int age;
    int matches;
    float average;
};

// Function prototypes
void accept(struct cricketer c[], int n);
void display(struct cricketer c[], int n);
void sortByAverage(struct cricketer c[], int n);

int main() {
    struct cricketer c[MAX];
    int n, i;

    printf("Enter number of cricketers (max 20): ");
    scanf("%d", &n);

    if (n > MAX)
        n = MAX;

    accept(c, n);
    sortByAverage(c, n);

    printf("\nCricketers sorted in ascending order of average runs:\n");
    display(c, n);

    return 0;
}

// Function to accept cricketer details
void accept(struct cricketer c[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("\nEnter details of Cricketer %d:\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", c[i].name);
        printf("Age: ");
        scanf("%d", &c[i].age);
        printf("Number of Test Matches: ");
        scanf("%d", &c[i].matches);
        printf("Average Runs: ");
        scanf("%f", &c[i].average);
    }
}

// Function to display cricketer details
void display(struct cricketer c[], int n) {
    int i;
    printf("\n%-20s %-10s %-15s %-15s\n", "Name", "Age", "Matches", "Average Runs");
    printf("---------------------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%-20s %-10d %-15d %-15.2f\n", c[i].name, c[i].age, c[i].matches, c[i].average);
    }
}

// Function to sort records by average runs (ascending order)
void sortByAverage(struct cricketer c[], int n) {
    int i, j;
    struct cricketer temp;          //.  REMEMDER IT TEMP VARIABLE TYPE ............

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (c[i].average > c[j].average) {
                temp = c[i];
                c[i] = c[j];
                c[j] = temp;
            }
        }
    }
}