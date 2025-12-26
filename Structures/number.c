#include <stdio.h>

// Define structure for complex numbers
struct Complex {
    float real;
    float imag;
};

// Function to add two complex numbers
struct Complex add(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

// Function to subtract two complex numbers
struct Complex subtract(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;
    return result;
}

// Function to multiply two complex numbers
struct Complex multiply(struct Complex c1, struct Complex c2) {
    struct Complex result;
    result.real = c1.real * c2.real - c1.imag * c2.imag;
    result.imag = c1.real * c2.imag + c1.imag * c2.real;
    return result;
}

// Function to display a complex number
void display(struct Complex c) {
    if (c.imag >= 0)
        printf("%.2f + %.2fi\n", c.real, c.imag);
    else
        printf("%.2f - %.2fi\n", c.real, -c.imag);    // USED MINUS SIGN TO COMPENSATE IT TO POSITIVE VALUE
}

int main() {
    struct Complex c1, c2, sum, diff, prod;

    // Input two complex numbers
    printf("Enter real and imaginary part of first complex number: ");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("Enter real and imaginary part of second complex number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    // Perform operations
    sum = add(c1, c2);
    diff = subtract(c1, c2);
    prod = multiply(c1, c2);

    // Display results
    printf("\nSum: ");
    display(sum);

    printf("Difference: ");
    display(diff);

    printf("Product: ");
    display(prod);

    return 0;
}