#include <stdio.h>
int main() {
    int arr[50], visited[50];
    int n, i = 0, j, count, found = 0;
    // Taking array size and elements from the user
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    while (i < n) {
        scanf("%d", &arr[i]);
        visited[i] = 0; // Mark every index as unvisited initially
        i++;
    }
    printf("\n--- Duplicate Elements in the Array ---\n");
    // Outer while loop picks each element one by one
    i = 0;
    while (i < n) {
        if (visited[i] == 0) {
            count = 1;
            j = i + 1;
            // Inner while loop compares arr[i] with remaining elements
            while (j < n) {
                if (arr[i] == arr[j]) {
                    count++;
                    visited[j] = 1; // Mark duplicate index as visited
                }
                j++;
            }
            // Print element if it appeared more than once
            if (count > 1) {
                printf("%d (repeated %d times)\n", arr[i], count);
                found = 1;
            }
        }
        i++;
    }
    if (found == 0) {
        printf("No duplicate elements found in the array.\n");
    }
    return 0;
}
