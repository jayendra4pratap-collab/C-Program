#include <stdio.h>

int main() {
    int rows;
    
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    
    int fibIndex = 1;  // Track which Fibonacci number we start from for each row
    
    // Loop through each row
    for (int i = 1; i <= rows; i++) {
        
        // For even rows, we need to print in reverse order
        if (i % 2 == 0) {
            // Print even row in reverse
            for (int j = i; j >= 1; j--) {
                int currentFibIndex = fibIndex + j - 1;
                int currentFib;
                
                // Calculate Fibonacci number at currentFibIndex
                if (currentFibIndex == 1 || currentFibIndex == 2) {
                    currentFib = 1;
                } else {
                    int a = 1, b = 1, temp;
                    for (int k = 3; k <= currentFibIndex; k++) {
                        temp = a + b;
                        a = b;
                        b = temp;
                    }
                    currentFib = b;
                }
                
                printf("%d", currentFib);
                
                if (j > 1) {
                    printf(" ");
                }
            }
        } else {
            // Print odd row in normal order
            for (int j = 1; j <= i; j++) {
                int currentFibIndex = fibIndex + j - 1;
                int currentFib;
                
                // Calculate Fibonacci number at currentFibIndex
                if (currentFibIndex == 1 || currentFibIndex == 2) {
                    currentFib = 1;
                } else {
                    int a = 1, b = 1, temp;
                    for (int k = 3; k <= currentFibIndex; k++) {
                        temp = a + b;
                        a = b;
                        b = temp;
                    }
                    currentFib = b;
                }
                
                printf("%d", currentFib);
                
                if (j < i) {
                    printf(" ");
                }
            }
        }
        
        fibIndex += i;  // Move to next set of Fibonacci numbers
        printf("\n");
    }
    
    return 0;
}