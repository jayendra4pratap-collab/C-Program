#include <stdio.h>

// Define union student
union student {
    long roll_no;        // 8 bytes
    char name[33];       // 33 bytes
    int age;             // 4 bytes
    char courses[5][20]; // 5 courses × 20 chars = 100 bytes
};

int main() {
    union student s;

    printf("Size of union student: %lu bytes\n", sizeof(s));

    printf("\nExplanation:\n");
    printf("All members of a union share the same memory space.\n");
    printf("Therefore, the size of a union equals the size of its largest member.\n");
    printf("Here, 'courses' is the largest member (5x20 = 100 bytes).\n");
    printf("Due to memory alignment, the final size may be rounded up.\n");

    return 0;
}