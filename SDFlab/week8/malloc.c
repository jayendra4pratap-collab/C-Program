#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int *arr;

    printf("Enter the number of elements: ");
    scanf("%d", &n);
                                                        
    arr = (int *)malloc(n * sizeof(int));                    // Dynamic memory allocation using malloc

    // Check if memory was successfully allocated
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1; // Exit program
    }

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Print array elements
    printf("Array elements are:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Free the dynamically allocated memory
    free(arr);

    return 0;
}