#include <stdio.h>

int main() {
    int num;
    int *ptr;  
    printf("Enter a number: ");
    scanf("%d", &num);

    ptr = &num; 
    if (*ptr <= 1) {
        printf("%d is not a prime number.\n", *ptr);
        return 0;
    }

    int isPrime = 1;  
    for (int i = 2; i * i <= *ptr; i++) {
        if (*ptr % i == 0) {
            isPrime = 0;
            break;
        }
    }

    if (isPrime)
        printf("%d is a prime number.\n", *ptr);
    else
        printf("%d is not a prime number.\n", *ptr);

    return 0;
}