#include <stdio.h>

// Define a structure
struct MyStruct {
    int i;
    float f;
    char c;
};

// Define a union
union MyUnion {
    int i;
    float f;
    char c;
};

int main() {
    struct MyStruct s;
    union MyUnion u;

    printf("=== Enter values for Structure ===\n");
    printf("Enter integer: ");
    scanf("%d", &s.i);
    printf("Enter float: ");
    scanf("%f", &s.f);
    printf("Enter character: ");
    scanf(" %c", &s.c);

    printf("\n=== Enter values for Union ===\n");
    printf("Enter integer: ");
    scanf("%d", &u.i);
    printf("Enter float: ");
    scanf("%f", &u.f);
    printf("Enter character: ");
    scanf(" %c", &u.c);

    printf("\n--- Structure Values ---\n");
    printf("Integer: %d\n", s.i);
    printf("Float  : %.2f\n", s.f);
    printf("Char   : %c\n", s.c);

    printf("\n--- Union Values ---\n");
    printf("Integer: %d\n", u.i);
    printf("Float  : %.2f\n", u.f);
    printf("Char   : %c\n", u.c);

    printf("\nSize of structure: %lu bytes\n", sizeof(s));
    printf("Size of union    : %lu bytes\n", sizeof(u));

    return 0;
}