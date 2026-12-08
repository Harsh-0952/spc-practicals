#include <stdio.h>
int main() {
    char name[50];
    int age;
    float m1, m2, m3, total, average;
    // Taking user input
    printf("Enter student name (first name): ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in Subject 1: ");
    scanf("%f", &m1);
    printf("Enter marks in Subject 2: ");
    scanf("%f", &m2);
    printf("Enter marks in Subject 3: ");
    scanf("%f", &m3);
    // Simple calculation for total and average
    total = m1 + m2 + m3;
    average = total / 3;
    // Printing details in a formatted way
    printf("\n------------------------------\n");
    printf("\tSTUDENT DETAILS\n");
    printf("------------------------------\n");
    printf("Name\t\t: %s\n", name);
    printf("Age\t\t: %d years\n", age);
    printf("Subject 1\t: %.2f\n", m1);
    printf("Subject 2\t: %.2f\n", m2);
    printf("Subject 3\t: %.2f\n", m3);
    printf("------------------------------\n");
    printf("Total Marks\t: %.2f\n", total);
    printf("Average\t\t: %.2f%%\n", average);
    printf("------------------------------\n");
    return 0;
}
