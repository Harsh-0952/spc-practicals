/* Multi-line comment:
   Program to demonstrate #include, #define macros, and comments */
#include <stdio.h>
// Defining constant macros using #define (no semicolon at the end)
#define PI 3.14
#define RADIUS 5
#define COURSE "B.Tech CSE"
int main() {
    float area;
    // Using the defined macros in a simple calculation
    area = PI * RADIUS * RADIUS;
    // Printing the constant and calculated values
    printf("Course: %s\n", COURSE);
    printf("Radius: %d\n", RADIUS);
    printf("Area of Circle: %.2f\n", area);
    // The line below is commented out, so the compiler ignores it completely:
    // printf("This line will not appear in the output.\n");
    return 0;
}
