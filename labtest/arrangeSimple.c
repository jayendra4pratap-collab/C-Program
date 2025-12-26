#include <stdio.h>

int main() {
    char names[10][100];  // 10 names, each up to 49 characters
    char temp[100];
    int i, j, k;

    printf("Enter 10 names:\n");
    for (i = 0; i < 10; i++) {
        scanf("%s", names[i]);
    }

    // Sorting
    for (i = 0; i < 9; i++) {
        for (j = i + 1; j < 10; j++) {
            int swap = 0;
            for (k = 0; names[i][k] != '\0' && names[j][k] != '\0'; k++) 
            {
                if (names[i][k] > names[j][k]) { // if i-th name > j-th name
                    swap = 1;
                    break;
                } else if (names[i][k] < names[j][k]) { // in order
                    swap = 0;
                    break;
                }
            }
            // If all compared characters are same, but i-th is longer than j-th
            if (!swap && names[i][k] != '\0' && names[j][k] == '\0') {  //if jayendra , jay then it should be jay then jayendra
                swap = 1;
            }

            // Swap names if needed
            if (swap) {
                for (k = 0; names[i][k] != '\0' || names[j][k] != '\0'; k++) {
                    char t = names[i][k];
                    names[i][k] = names[j][k];
                    names[j][k] = t;
                }
            }
        }
    }

    printf("\nNames in alphabetical order:\n");
    for (i = 0; i < 10; i++) {
        printf("%s\n", names[i]);
    }

    return 0;
}