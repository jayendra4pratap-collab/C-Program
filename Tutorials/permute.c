#include <stdio.h>
#include <string.h>

// function to swap two characters
void swap(char *x, char *y) {
    char temp = *x;
    *x = *y;
    *y = temp;
}

// recursive function to generate permutations
void permute(char *arr, int start, int end) {
    if (start == end)
     {
        printf("%s\n", arr);  // base case
        return;
    }

    for (int i = start; i <= end; i++) 
    {
        swap(&arr[start], &arr[i]);        // fix one character
        permute(arr, start + 1, end);      // permute the rest
        swap(&arr[start], &arr[i]);        // backtrack
    }
}

int main() {
    char arr[50];
    printf("Enter a string: ");
    scanf("%s", arr);

    int n = strlen(arr);
    printf("\nAll permutations are:\n");
    permute(arr, 0, n - 1);

    return 0;
}