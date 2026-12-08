#include <stdio.h>
int main() {
    int i, j;
    printf("--- Number Grid Pattern ---\n");
    // Outer loop controls rows (1 to 6)
    for (i = 1; i <= 6; i++) {
        // Inner loop controls columns (1 to 6)
        for (j = 1; j <= 6; j++) {
            printf("%-3d", i * j);
        }
        printf("\n"); // Move to the next line after each row
    }
    return 0;
}
