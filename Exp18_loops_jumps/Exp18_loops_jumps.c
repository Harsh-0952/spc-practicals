#include <stdio.h>
int main() {
    int i, n, sum = 0;
    int first = 0, second = 1, next;
    // --- Part (a): Printing first 10 Fibonacci numbers ---
    printf("--- (a) First 10 Fibonacci Numbers ---\n");
    for (i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n\n");
    // --- Part (b): Sum of even numbers till N ---
    printf("--- (b) Sum of Even Numbers Till N ---\n");
    printf("Enter the value of N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        sum = sum + i;
    }
    printf("Sum of even numbers from 1 to %d = %d\n\n", n, sum);
    // --- Part (c): Demonstrating continue, break, and goto in a loop ---
    printf("--- (c) Use of continue, break, and goto in a Loop ---\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3) {
            printf("Skipping 3 using continue...\n");
            continue; // Skips printing 3 and moves to i = 4
        }
        if (i == 6) {
            printf("Stopping loop at 6 using break...\n");
            break; // Exits the loop immediately when i reaches 6
        }
        printf("Number: %d\n", i);
    }
    // Jumping to end_label using goto
    goto end_label;
    printf("This line is skipped because of goto.\n");
end_label:
    printf("Program reached end_label using goto.\n");
    return 0;
}
