#include <stdio.h>
int main() {
    // Basic data types and type modifiers
    char grade = 'A';
    int a = 20, b = 6;
    short int smallNum = 100;
    long int largeNum = 100000;
    unsigned int positiveNum = 50;
    float price = 45.50;
    double bigDecimal = 12345.6789;
    // Printing values of different data types and modifiers
    printf("--- Values of Data Types & Modifiers ---\n");
    printf("char           : %c\n", grade);
    printf("int            : %d, %d\n", a, b);
    printf("short int      : %hd\n", smallNum);
    printf("long int       : %ld\n", largeNum);
    printf("unsigned int   : %u\n", positiveNum);
    printf("float          : %.2f\n", price);
    printf("double         : %.4lf\n", bigDecimal);
    // Printing sizes in bytes using sizeof()
    printf("\n--- Memory Sizes Using sizeof() ---\n");
    printf("Size of char         : %zu byte\n", sizeof(char));
    printf("Size of int          : %zu bytes\n", sizeof(int));
    printf("Size of short int    : %zu bytes\n", sizeof(short int));
    printf("Size of long int     : %zu bytes\n", sizeof(long int));
    printf("Size of unsigned int : %zu bytes\n", sizeof(unsigned int));
    printf("Size of float        : %zu bytes\n", sizeof(float));
    printf("Size of double       : %zu bytes\n", sizeof(double));
    // Performing sample arithmetic operations
    printf("\n--- Sample Arithmetic Operations (a = %d, b = %d) ---\n", a, b);
    printf("Addition (a + b)       : %d\n", a + b);
    printf("Subtraction (a - b)    : %d\n", a - b);
    printf("Multiplication (a * b) : %d\n", a * b);
    printf("Division (a / b)       : %d\n", a / b);
    printf("Modulus (a %% b)        : %d\n", a % b);
    return 0;
}
