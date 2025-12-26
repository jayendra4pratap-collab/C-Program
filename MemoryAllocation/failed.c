#include <stdio.h>
#include <stdlib.h>

int main() {
    for (long long i = 0; i < 1000000; i++) {
        int *arr = (int *)malloc(1000000 * sizeof(int)); // ~4 MB

        if (arr == NULL) {
            printf("Memory allocation failed at iteration %lld\n", i);
            return 1;
        }

        // Force the memory to be "touched"
        for (int j = 0; j < 1000000; j++) {
            arr[j] = j;
        }

        // NO free(arr); -> memory leak
        // free(arr);   // Uncomment this to fix the leak

        if (i % 100 == 0) {
            printf("Iteration %lld done\n", i);
        }
    }

    printf("Program finished!\n");
    return 0;
}