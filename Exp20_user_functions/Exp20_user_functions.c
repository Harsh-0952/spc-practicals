#include <stdio.h>
// Function declarations
long int factorial(int n);
int isPrime(int n);
void swap(int a, int b);
int main() {
    int num, x, y;
    // --- (a) Calculating Factorial ---
    printf("--- (a) Factorial Calculation ---\n");
    printf("Enter a positive integer: ");
    scanf("%d", &num);
    printf("Factorial of %d = %ld\n\n", num, factorial(num));
    // --- (b) Checking Prime Number ---
    printf("--- (b) Prime Number Check ---\n");
    printf("Enter a number to check prime: ");
    scanf("%d", &num);
    if (isPrime(num) == 1) {
        printf("%d is a Prime number.\n\n", num);
    }
    else {
        printf("%d is NOT a Prime number.\n\n", num);
    }
    // --- (c) Swapping Two Numbers ---
    printf("--- (c) Swapping Two Numbers ---\n");
    printf("Enter two integers (x and y): ");
    scanf("%d %d", &x, &y);
    printf("Before swapping: x = %d, y = %d\n", x, y);
    swap(x, y);
    return 0;
}
// (a) Function definition for factorial
long int factorial(int n) {
    long int fact = 1;
    int i;
    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}
// (b) Function definition to check prime number
int isPrime(int n) {
    int i;
    if (n <= 1) {
        return 0;
    }
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
// (c) Function definition to swap two numbers
void swap(int a, int b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("After swapping : x = %d, y = %d\n", a, b);
}
