#include <stdio.h>
int main() {
    int a = 10, b = 4;
    int x = 5;
    // 1. Arithmetic Operators
    printf("--- 1. Arithmetic Operators (a = %d, b = %d) ---\n", a, b);
    printf("Addition (a + b)       : %d\n", a + b);
    printf("Subtraction (a - b)    : %d\n", a - b);
    printf("Multiplication (a * b) : %d\n", a * b);
    printf("Division (a / b)       : %d\n", a / b);
    printf("Modulus (a %% b)        : %d\n", a % b);
    // 2. Relational Operators (1 = True, 0 = False)
    printf("\n--- 2. Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    // 3. Logical Operators (1 = True, 0 = False)
    printf("\n--- 3. Logical Operators ---\n");
    printf("(a > 5) && (b < 5) : %d\n", (a > 5) && (b < 5));
    printf("(a < 5) || (b < 5) : %d\n", (a < 5) || (b < 5));
    printf("!(a == b)          : %d\n", !(a == b));
    // 4. Assignment Operators
    printf("\n--- 4. Assignment Operators (Initial x = %d) ---\n", x);
    x += 3; // x = x + 3
    printf("After x += 3 : %d\n", x);
    x -= 2; // x = x - 2
    printf("After x -= 2 : %d\n", x);
    x *= 2; // x = x * 2
    printf("After x *= 2 : %d\n", x);
    // 5. Increment and Decrement Operators
    printf("\n--- 5. Increment & Decrement (Initial a = %d) ---\n", a);
    printf("Post-increment (a++) : %d\n", a++);
    printf("Value of a after a++ : %d\n", a);
    printf("Pre-decrement (--a)  : %d\n", --a);
    // 6. Bitwise Operators (a = 10 -> 1010, b = 4 -> 0100 in binary)
    printf("\n--- 6. Bitwise Operators (a = %d, b = %d) ---\n", a, b);
    printf("Bitwise AND (a & b)  : %d\n", a & b);
    printf("Bitwise OR  (a | b)  : %d\n", a | b);
    printf("Bitwise XOR (a ^ b)  : %d\n", a ^ b);
    printf("Left Shift  (a << 1) : %d\n", a << 1);
    printf("Right Shift (a >> 1) : %d\n", a >> 1);
    return 0;
}
