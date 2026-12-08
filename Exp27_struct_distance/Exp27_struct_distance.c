#include <stdio.h>
// Defining the structure to store distance in feet and inches
struct Distance {
    int feet;
    float inch;
};
int main() {
    struct Distance d1, d2, sum;
    // Taking first distance as input
    printf("--- Enter First Distance ---\n");
    printf("Enter feet   : ");
    scanf("%d", &d1.feet);
    printf("Enter inches : ");
    scanf("%f", &d1.inch);
    // Taking second distance as input
    printf("\n--- Enter Second Distance ---\n");
    printf("Enter feet   : ");
    scanf("%d", &d2.feet);
    printf("Enter inches : ");
    scanf("%f", &d2.inch);
    // Adding feet and inches separately
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;
    // Converting extra inches into feet (12 inches = 1 foot)
    while (sum.inch >= 12.0) {
        sum.inch = sum.inch - 12.0;
        sum.feet++;
    }
    // Displaying the final sum of distances
    printf("\n============================================\n");
    printf("First Distance  : %d feet %.2f inches\n", d1.feet, d1.inch);
    printf("Second Distance : %d feet %.2f inches\n", d2.feet, d2.inch);
    printf("Total Distance  : %d feet %.2f inches\n", sum.feet, sum.inch);
    printf("============================================\n");
    return 0;
}
