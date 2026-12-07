#include <stdio.h>

#define PI 3.14
#define COURSE "26CSE0105"

int main() {
    float radius = 5.0, area;
    area = PI * radius * radius;

    /* printf("This line is commented out.\n"); */
    printf("Course Code : %s\n", COURSE);
    printf("Radius      : %.2f\n", radius);
    printf("Circle Area : %.2f\n", area);
    return 0;
}