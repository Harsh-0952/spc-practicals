#include <stdio.h>
int main() {
    int n, i = 1, sum = 0;
    // Taking the limit n from the user
    printf("Enter a positive integer (n): ");
    scanf("%d", &n);
    // Adding natural numbers from 1 to n using while loop
    while (i <= n) {
        sum = sum + i;
        i++;
    }
    // Displaying the final result
    printf("\n--- Result ---\n");
    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}
