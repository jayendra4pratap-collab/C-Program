#include <stdio.h>
#include <stdlib.h>

int main() {
    for (long long i = 0; i < 1000000; i++) {
        int *arr = (int *)malloc(1000000 * sizeof(int)); // allocate ~4 MB

        if (arr == NULL) {
            printf("Memory allocation failed at iteration %lld\n", i);
            return 1;
        }

        // We are NOT freeing memory here -> memory leak
        // free(arr);  // Uncomment this line to fix the leak
    }

    printf("Program finished!\n");
    return 0;
}