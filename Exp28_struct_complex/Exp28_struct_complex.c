#include <stdio.h>
// Defining the structure to represent a complex number (real + imaginary)
struct Complex {
    float real;
    float imag;
};
int main() {
    struct Complex c1, c2, sum;
    // Taking first complex number as input
    printf("--- Enter First Complex Number ---\n");
    printf("Enter real part      : ");
    scanf("%f", &c1.real);
    printf("Enter imaginary part : ");
    scanf("%f", &c1.imag);
    // Taking second complex number as input
    printf("\n--- Enter Second Complex Number ---\n");
    printf("Enter real part      : ");
    scanf("%f", &c2.real);
    printf("Enter imaginary part : ");
    scanf("%f", &c2.imag);
    // Adding real parts together and imaginary parts together
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;
    // Displaying the two complex numbers and their sum
    printf("\n============================================\n");
    printf("First Complex Number  : %.2f + %.2fi\n", c1.real, c1.imag);
    printf("Second Complex Number : %.2f + %.2fi\n", c2.real, c2.imag);
    if (sum.imag >= 0) {
        printf("Sum of Complex Numbers: %.2f + %.2fi\n", sum.real, sum.imag);
    }
    else {
        printf("Sum of Complex Numbers: %.2f - %.2fi\n", sum.real, -sum.imag);
    }
    printf("============================================\n");
    return 0;
}
