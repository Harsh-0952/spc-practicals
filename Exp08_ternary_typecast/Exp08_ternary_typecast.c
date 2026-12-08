#include <stdio.h>
int main() {
    int a, b, c, max;
    float decimalVal = 65.75;
    char letter = 'A';
    // Part 1: Finding maximum of three numbers using ternary operator
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("\n--- Maximum Using Ternary Operator ---\n");
    printf("Numbers entered : %d, %d, %d\n", a, b, c);
    printf("Maximum number  : %d\n", max);
    // Part 2: Type casting between int, float, and char
    printf("\n--- Type Casting Demonstration ---\n");
    // 1. int to float (Explicit casting for accurate division)
    float divResult = (float)a / b;
    printf("int to float ((float)%d / %d) : %.2f\n", a, b, divResult);
    // 2. float to int (Explicit casting removes decimal part)
    int wholeNum = (int)decimalVal;
    printf("float to int ((int)%.2f)    : %d\n", decimalVal, wholeNum);
    // 3. char to int (ASCII value of character)
    int asciiVal = (int)letter;
    printf("char to int ('%c' to ASCII)   : %d\n", letter, asciiVal);
    // 4. int to char (ASCII number back to character)
    char convertedChar = (char)(asciiVal + 1);
    printf("int to char (%d to char)     : %c\n", asciiVal + 1, convertedChar);
    return 0;
}
