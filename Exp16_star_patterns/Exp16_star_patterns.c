#include <stdio.h>
int main() {
    int i, j, space;
    int rows = 6;
    // Pattern (a): Left-aligned star triangle
    printf("Pattern a):\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");
    // Pattern (b): Right-aligned star triangle
    printf("Pattern b):\n");
    for (i = 1; i <= rows; i++) {
        // Printing leading spaces
        for (space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        // Printing stars
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
