#include <stdio.h>
int main() {
    int marks;
    char grade;
    // Taking marks as input from the user
    printf("Enter student marks (0 to 100): ");
    scanf("%d", &marks);
    // Part 1: Calculating grade using if-else and else-if ladder
    if (marks < 0 || marks > 100) {
        grade = 'X'; // Invalid marks
    }
    else if (marks >= 90) {
        grade = 'A';
    }
    else if (marks >= 75) {
        grade = 'B';
    }
    else if (marks >= 60) {
        grade = 'C';
    }
    else if (marks >= 40) {
        grade = 'D';
    }
    else {
        grade = 'F';
    }
    // Part 2: Displaying grade and remarks using switch-case
    printf("\n--- Result Summary ---\n");
    printf("Marks Obtained : %d\n", marks);
    switch (grade) {
        case 'A':
            printf("Grade          : A\n");
            printf("Remark         : Excellent\n");
            break;
        case 'B':
            printf("Grade          : B\n");
            printf("Remark         : Very Good\n");
            break;
        case 'C':
            printf("Grade          : C\n");
            printf("Remark         : Good\n");
            break;
        case 'D':
            printf("Grade          : D\n");
            printf("Remark         : Pass\n");
            break;
        case 'F':
            printf("Grade          : F\n");
            printf("Remark         : Fail (Needs Improvement)\n");
            break;
        default:
            printf("Error          : Invalid marks entered! Please enter 0 to 100.\n");
    }
    return 0;
}
