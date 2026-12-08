#include <stdio.h>
int main() {
    int n, i;
    int first = 0, second = 1, next;
    // Taking the number of terms from the user
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("\n--- Fibonacci Series ---\n");
    // Generating and printing n terms using for loop
    for (i = 1; i <= n; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
