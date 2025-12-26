#include <stdio.h>
#include <stdlib.h>

int main() {
    int n=4;
    // Allocate initial memory
    int *arr = (int*)malloc(n* sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    arr[0] = 10;
    arr[1] = 20;

    // Pointer to middle element
    int *p_mid = &arr[1];

    // Reallocate memory
    int *new_arr = (int*)realloc(arr, 10000 * sizeof(int));     //create new pointer 
    if (new_arr == NULL) {
        printf("Memory reallocation failed.\n");
        free(arr);                               // free original memory if realloc fails
        return 1;
    }

    // Update arr and p_mid if memory moved
    if (new_arr != arr)                           //if moved need to re points the variable 
    {
        printf("Memory was moved.\n");
        arr = new_arr;               //stroing to the previius array
        p_mid = &arr[1]; // update p_mid to point to the new location
    } else {
        printf("Memory was not moved.\n");
    }

    // Access values safely
    printf("Value via arr[1]: %d\n", arr[1]);
    printf("Value via p_mid: %d\n", *p_mid);

    // Free memory
    free(arr);

    return 0;
}