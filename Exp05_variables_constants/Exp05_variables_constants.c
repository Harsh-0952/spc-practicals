#include <stdio.h>
// Global variable (accessible everywhere in the program)
int globalRollNo = 101;
int main() {
    // Declaring constants
    const int MAX_MARKS = 100;
    const float PASS_PERCENT = 33.3;
    // Declaring variables using valid naming conventions (camelCase & snake_case)
    int studentAge = 18;
    float _subjectMarks = 84.5;
    char grade1 = 'A';
    // Printing variables, constants, and global variable
    printf("--- Variables & Constants ---\n");
    printf("Global Roll No : %d\n", globalRollNo);
    printf("Student Age    : %d\n", studentAge);
    printf("Subject Marks  : %.2f\n", _subjectMarks);
    printf("Grade          : %c\n", grade1);
    printf("Max Marks      : %d\n", MAX_MARKS);
    printf("Pass Percent   : %.1f%%\n", PASS_PERCENT);
    // Experimenting with Local Block Scope
    {
        int blockVar = 50; // Local only inside these curly braces
        printf("\n--- Inside Inner Block ---\n");
        printf("Block Variable : %d\n", blockVar);
        printf("Global Roll No : %d (accessible inside block)\n", globalRollNo);
    }
    // Note: Printing blockVar outside the braces above would cause a compilation error
    // Invalid variable names like 'int 1num;' or 'int my marks;' also cause syntax errors
    return 0;
}
