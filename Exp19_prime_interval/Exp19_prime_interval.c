#include <stdio.h>
// Function declaration
int checkPrime(int num);
int main() {
    int start, end, i, temp;
    // Taking the lower and upper interval limits from the user
    printf("Enter two numbers (intervals): ");
    scanf("%d %d", &start, &end);
    // Swap values if start is greater than end
    if (start > end) {
        temp = start;
        start = end;
        end = temp;
    }
    printf("\n--- Prime Numbers Between %d and %d ---\n", start, end);
    // Checking every number in the interval using the function
    for (i = start; i <= end; i++) {
        if (checkPrime(i) == 1) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
// Function definition to check whether a number is prime
int checkPrime(int num) {
    int j;
    if (num <= 1) {
        return 0; // Numbers <= 1 are not prime
    }
    for (j = 2; j <= num / 2; j++) {
        if (num % j == 0) {
            return 0; // Divisible by j, so not prime
        }
    }
    return 1; // No divisors found, so it is prime
}
