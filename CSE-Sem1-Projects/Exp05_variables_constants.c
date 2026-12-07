#include <stdio.h>

int globalScore = 100;

int main() {
    const int MAX_MARKS = 100;
    int studentRoll = 101;
    float averageMarks = 87.5;
    char sectionGrade = 'A';

    printf("Global Score  : %d\n", globalScore);
    printf("Constant Max  : %d\n", MAX_MARKS);
    printf("Student Roll  : %d\n", studentRoll);
    printf("Average Marks : %.2f\n", averageMarks);
    printf("Grade         : %c\n", sectionGrade);

    {
        int localBlockVar = 50;
        printf("Inside Block  : %d\n", localBlockVar);
    }
    return 0;
}