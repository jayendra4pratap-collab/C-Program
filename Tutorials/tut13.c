#include <stdio.h>
#include <string.h>

#define SIZE 5   // change to 1000 in real case

// Structure definition
struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee empStruct[SIZE];
    int ids[SIZE];
    char names[SIZE][50];
    float salaries[SIZE];

    printf("Enter details for %d employees:\n", SIZE);

    // Input for both representations
    for (int i = 0; i < SIZE; i++) {
        printf("\nEmployee %d:\n", i + 1);

        printf("ID: ");
        scanf("%d", &empStruct[i].id);
        ids[i] = empStruct[i].id;

        printf("Name: ");
        scanf(" %[^\n]", empStruct[i].name);
        strcpy(names[i], empStruct[i].name);

        printf("Salary: ");
        scanf("%f", &empStruct[i].salary);
        salaries[i] = empStruct[i].salary;
    }

    // ---------- Approach 1: Using Structure Array ----------
    int maxIndexStruct = 0;
    for (int i = 1; i < SIZE; i++) {
        if (empStruct[i].salary > empStruct[maxIndexStruct].salary)
            maxIndexStruct = i;
    }

    printf("\nUsing STRUCTURE ARRAY:");
    printf("\nEmployee with highest salary:");
    printf("\nID: %d", empStruct[maxIndexStruct].id);
    printf("\nName: %s", empStruct[maxIndexStruct].name);
    printf("\nSalary: %.2f\n", empStruct[maxIndexStruct].salary);

    // ---------- Approach 2: Using Separate Arrays ----------
    int maxIndexArray = 0;
    for (int i = 1; i < SIZE; i++) {
        if (salaries[i] > salaries[maxIndexArray])
            maxIndexArray = i;
    }

    printf("\nUsing SEPARATE ARRAYS:");
    printf("\nEmployee with highest salary:");
    printf("\nID: %d", ids[maxIndexArray]);
    printf("\nName: %s", names[maxIndexArray]);
    printf("\nSalary: %.2f\n", salaries[maxIndexArray]);

    // ---------- Memory Comparison ----------
    printf("\n--- Memory Usage Comparison ---\n");
    printf("Structure Array: %lu bytes\n", sizeof(empStruct));
    printf("Separate Arrays: %lu bytes\n",
           sizeof(ids) + sizeof(names) + sizeof(salaries));

    return 0;
}