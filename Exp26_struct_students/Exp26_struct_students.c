#include <stdio.h>
// Defining the structure for student details
struct Student {
    int rollNo;
    char name[50];
    float marks;
};
int main() {
    struct Student s[50];
    int n, i;
    // Taking total number of students from the user
    printf("Enter number of students: ");
    scanf("%d", &n);
    // Reading details of n students into the array of structures
    for (i = 0; i < n; i++) {
        printf("\n--- Enter Details for Student %d ---\n", i + 1);
        printf("Enter Roll Number : ");
        scanf("%d", &s[i].rollNo);
        printf("Enter First Name  : ");
        scanf("%s", s[i].name);
        printf("Enter Marks       : ");
        scanf("%f", &s[i].marks);
    }
    // Displaying all stored student records in tabular format
    printf("\n============================================\n");
    printf("Roll No\t\tName\t\tMarks\n");
    printf("============================================\n");
    for (i = 0; i < n; i++) {
        printf("%d\t\t%s\t\t%.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }
    printf("============================================\n");
    return 0;
}
