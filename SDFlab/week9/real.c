#include <stdio.h>
void addComplex(float a1, float b1, float a2, float b2) {
    float real = a1 + a2;
    float imag = b1 + b2;
    printf("Sum = %.2f + %.2fi\n", real, imag);
}
int main() {
    float r1, i1, r2, i2;

    printf("Enter real and imaginary part of first complex number: ");
    scanf("%f %f", &r1, &i1);

    printf("Enter real and imaginary part of second complex number: ");
    scanf("%f %f", &r2, &i2);

    addComplex(r1, i1, r2, i2);

    return 0;
}