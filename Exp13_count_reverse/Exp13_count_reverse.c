#include <stdio.h>
int main() {
    int num, temp, digit;
    int count = 0, rev = 0;
    // Taking integer input from the user
    printf("Enter an integer: ");
    scanf("%d", &num);
    temp = num;
    // Handling the special case when the entered number is 0
    if (temp == 0) {
        count = 1;
        rev = 0;
    }
    else {
        // Counting digits and building the reversed number
        while (temp != 0) {
            digit = temp % 10;
            rev = (rev * 10) + digit;
            count++;
            temp = temp / 10;
        }
    }
    // Displaying the total digits and reversed number
    printf("\n--- Result ---\n");
    printf("Original Number : %d\n", num);
    printf("Total Digits    : %d\n", count);
    printf("Reversed Number : %d\n", rev);
    return 0;
}
