#include <stdio.h>
int main() {
    // Variables for Part 1 (1D Array - Student Marks)
    float marks[50], total = 0, average, highest, lowest;
    int n, i, j;
    // Variables for Part 2 (2D Array - Matrix Addition)
    int A[10][10], B[10][10], C[10][10];
    int rows, cols;
    // --- Part 1: 1D Array for Student Marks ---
    printf("=== Part 1: Student Marks Analysis (1D Array) ===\n");
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total = total + marks[i];
    }
    // Initializing highest and lowest with the first student's marks
    highest = marks[0];
    lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }
    average = total / n;
    printf("\n--- Marks Summary ---\n");
    printf("Total Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", average);
    printf("Highest Marks : %.2f\n", highest);
    printf("Lowest Marks  : %.2f\n\n", lowest);
    // --- Part 2: 2D Array for Matrix Addition ---
    printf("=== Part 2: Matrix Addition (2D Array) ===\n");
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);
    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &A[i][j]);
        }
    }
    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &B[i][j]);
        }
    }
    // Adding Matrix A and Matrix B into Matrix C
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
    printf("\n--- Sum of Matrices (Matrix C = A + B) ---\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
