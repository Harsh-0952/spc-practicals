#include <stdio.h>
#include <math.h>
int main() {
    float u, a, t, b, c, p;
    float V, S, T, H;
    // Taking input values for the variables
    printf("Enter values for u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    printf("Enter values for b, c, p: ");
    scanf("%f %f %f", &b, &c, &p);
    // Evaluating each equation using standard C math expressions
    V = u + (a * t);
    S = (u * t) + (0.5 * a * t * t);
    T = (2 * a) + sqrt(b) + (9 * c);
    H = sqrt((b * b) + (p * p));
    // Displaying the evaluated results
    printf("\n--- Evaluated Equations ---\n");
    printf("(i)   V = u + at          : %.2f\n", V);
    printf("(ii)  S = ut + 1/2 at^2   : %.2f\n", S);
    printf("(iii) T = 2a + sqrt(b)+9c : %.2f\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2) : %.2f\n", H);
    return 0;
}
