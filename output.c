#include <stdio.h>

int main()
{
    int i, j, k, n = 4;
    for (i = 0; i < n; i++)
    {
        for (j = i - 1; j < i + 1; j++)
        {
            for (k = 0; k < j; k++)
            {
                printf("%d", k);
            }
            printf("\n");
        }
    }
}
/*#include <stdio.h>

int main() {
    int i = 1, j = 1;

outer_loop:
    if (i > 3) 
    goto end_loops;  // Outer loop runs i = 1 to 3

    j = 1;

inner_loop:
    if (j > 3) {  // Inner loop runs j = 1 to 3
        i++;
        goto outer_loop;
    }

    // Skip printing when i == 2 and j == 2
    if (i == 2 && j == 2) {
        j++;
        goto inner_loop;
    }

    printf("i = %d, j = %d\n", i, j);
    j++;
    goto inner_loop;

end_loops:
    printf("Loops terminated\n");
    return 0;
}
unsigned int num1, num2;
int choice;

// Input numbers from user
printf("Enter first number (in hexadecimal, e.g., 0x3A): ");
scanf("%x", &num1);
printf("Enter second number (in hexadecimal, e.g., 0x4B): ");
scanf("%x", &num2);

// Display menu
printf("\nSelect Bitwise Operation:\n");
printf("1. AND (&)\n");
printf("2. OR (|)\n");
printf("3. XOR (^)\n");
printf("4. NOT (~) on first number\n");
printf("Enter your choice: ");
scanf("%d", &choice);

switch(choice) {
    case 1:
        printf("Result (num1 & num2) = 0x%X\n", num1 & num2);
        break;
    case 2:
        printf("Result (num1 | num2) = 0x%X\n", num1 | num2);
        break;
    case 3:
        printf("Result (num1 ^ num2) = 0x%X\n", num1 ^ num2);
        break;
    case 4:
        printf("Result (~num1) = 0x%X\n", ~num1);
        break;
    default:
        printf("Invalid choice!\n");*/