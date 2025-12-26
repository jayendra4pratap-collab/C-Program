#include <stdio.h>
#include <string.h>

int main() {
    char names[10][100];  
    char temp[100];
    int i, j;

    printf("Enter 10 names:\n");
    for (i = 0; i < 10; i++) {
        scanf("%s", names[i]);  
    }
    for (i = 0; i < 10-1; i++) {
        for (j = i + 1; j < 10; j++) {
            if (strcmp(names[i], names[j]) > 0) {
                strcpy(temp, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], temp);
            }
        }
    }

    printf("\nNames in alphabetical order:\n");
    for (i = 0; i < 10; i++) {
        printf("%s\n", names[i]);
    }

    return 0;
}