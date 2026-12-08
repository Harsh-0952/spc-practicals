#include <stdio.h>
// Global variable defined outside main()
int globalVar = 50;
// Function declaration to compare auto and static variables
void demoCounter();
int main() {
    // 1. auto variable (default for local variables)
    auto int a = 10;
    // 2. register variable (stored in CPU register for fast loop access)
    register int i;
    // 3. extern variable (refers to the global variable declared above)
    extern int globalVar;
    printf("--- 1. auto and extern Variables ---\n");
    printf("auto variable a         : %d\n", a);
    printf("extern variable globalVar: %d\n\n", globalVar);
    // Modifying globalVar via extern reference
    globalVar = globalVar + 25;
    printf("Updated extern globalVar : %d\n\n", globalVar);
    // 4. Demonstrating register variable in a simple loop
    printf("--- 2. register Variable in Loop ---\n");
    for (i = 1; i <= 3; i++) {
        printf("Loop iteration (register i) = %d\n", i);
    }
    printf("\n");
    // 5. Comparing auto vs static across 3 function calls
    printf("--- 3. auto vs static Across Function Calls ---\n");
    demoCounter();
    demoCounter();
    demoCounter();
    return 0;
}
// Function definition showing auto vs static behavior
void demoCounter() {
    auto int autoCount = 1;     // Resets to 1 on every call
    static int staticCount = 1; // Retains updated value between calls
    printf("autoCount = %d  |  staticCount = %d\n", autoCount, staticCount);
    autoCount++;
    staticCount++;
}
