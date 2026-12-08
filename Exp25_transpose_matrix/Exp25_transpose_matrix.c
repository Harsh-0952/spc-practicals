#include <stdio.h>
int main() {
    int matrix[10][10], transpose[10][10];
    int rows, cols, i, j;
    // Taking matrix dimensions from the user
    printf("Enter number of rows and columns of the matrix: ");
    scanf("%d %d", &rows, &cols);
    // Reading elements of the original matrix
    printf("Enter elements of the matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    // Computing the transpose by swapping row and column indices
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }
    // Displaying the original matrix
    printf("\n--- Original Matrix (%d x %d) ---\n", rows, cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    // Displaying the transposed matrix
    printf("\n--- Transpose of the Matrix (%d x %d) ---\n", cols, rows);
    for (i = 0; i < cols; i++) {
        for (j = 0; j < rows; j++) {
            printf("%d\t", transpose[i][j]);
        }
        printf("\n");
    }
    return 0;
}
