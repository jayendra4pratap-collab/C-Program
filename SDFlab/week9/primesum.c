#include <stdio.h>
#include <stdbool.h>

bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

void checkSumOfPrimes(int num) {
    int found = 0;

    for (int i = 2; i <= num / 2; i++) {
        if (isPrime(i) && isPrime(num - i)) {
            printf("%d = %d + %d\n", num, i, num - i);
            found = 1;
        }
    }

    if (!found) {
        printf("%d cannot be expressed as the sum of two prime numbers.\n", num);
    }
}

int main() {
    int n;

    printf("Enter a positive Integer: ");
    scanf("%d", &n);

    checkSumOfPrimes(n);

    return 0;
}