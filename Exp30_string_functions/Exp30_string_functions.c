#include <stdio.h>
#include <string.h>

#ifndef _WIN32
/* strrev() is not part of standard C (Code::Blocks/MinGW provides it).
   This small fallback lets the program also build on Linux/macOS. */
static char *strrev(char *s) {
    int i = 0, j = (int)strlen(s) - 1;
    char t;
    while (i < j) { t = s[i]; s[i] = s[j]; s[j] = t; i++; j--; }
    return s;
}
#endif

int main() {
    char str1[100], str2[100], copyStr[100];
    int choice, len, cmpResult;
    do {
        printf("\n============================================\n");
        printf("        IN-BUILT STRING FUNCTIONS MENU      \n");
        printf("============================================\n");
        printf("1. Find String Length (strlen)\n");
        printf("2. Copy String (strcpy)\n");
        printf("3. Concatenate Two Strings (strcat)\n");
        printf("4. Compare Two Strings (strcmp)\n");
        printf("5. Reverse a String (strrev)\n");
        printf("6. Exit\n");
        printf("============================================\n");
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter a string (without spaces): ");
                scanf("%s", str1);
                len = strlen(str1);
                printf("Length of \"%s\" = %d\n", str1, len);
                break;
            case 2:
                printf("Enter source string: ");
                scanf("%s", str1);
                strcpy(copyStr, str1);
                printf("Original String : %s\n", str1);
                printf("Copied String   : %s\n", copyStr);
                break;
            case 3:
                printf("Enter first string : ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                strcat(str1, str2);
                printf("Concatenated String = %s\n", str1);
                break;
            case 4:
                printf("Enter first string : ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                cmpResult = strcmp(str1, str2);
                if (cmpResult == 0) {
                    printf("Both strings are EQUAL.\n");
                }
                else {
                    printf("Strings are NOT equal (strcmp returned %d).\n", cmpResult);
                }
                break;
            case 5:
                printf("Enter a string to reverse: ");
                scanf("%s", str1);
                strrev(str1);
                printf("Reversed String = %s\n", str1);
                break;
            case 6:
                printf("Exiting program. Thank you!\n");
                break;
            default:
                printf("Invalid choice! Please enter a number from 1 to 6.\n");
        }
    } while (choice != 6);
    return 0;
}
