#include <stdio.h>
// Structure containing arrays within it (name and 3 monthly salaries)
struct Employee {
    int empId;
    char name[50];     // Array within structure (character array)
    float salary[3];   // Array within structure (3 months' salary)
    float totalSalary;
};
int main() {
    // Array of structure to store 5 employees
    struct Employee emp[5];
    int i, j;
    // Reading details of 5 employees
    for (i = 0; i < 5; i++) {
        printf("\n=== Enter Details for Employee %d ===\n", i + 1);
        printf("Enter Employee ID : ");
        scanf("%d", &emp[i].empId);
        printf("Enter First Name  : ");
        scanf("%s", emp[i].name);
        emp[i].totalSalary = 0;
        // Inner loop to read 3 monthly salaries into array within structure
        for (j = 0; j < 3; j++) {
            printf("Enter Month %d Salary : ", j + 1);
            scanf("%f", &emp[i].salary[j]);
            emp[i].totalSalary = emp[i].totalSalary + emp[i].salary[j];
        }
    }
    // Displaying all 5 employee records
    printf("\n=====================================================================\n");
    printf("ID\tName\t\tM1 Salary\tM2 Salary\tM3 Salary\tTotal\n");
    printf("=====================================================================\n");
    for (i = 0; i < 5; i++) {
        printf("%d\t%s\t\t%.2f\t%.2f\t%.2f\t%.2f\n",
               emp[i].empId,
               emp[i].name,
               emp[i].salary[0],
               emp[i].salary[1],
               emp[i].salary[2],
               emp[i].totalSalary);
    }
    printf("=====================================================================\n");
    return 0;
}
