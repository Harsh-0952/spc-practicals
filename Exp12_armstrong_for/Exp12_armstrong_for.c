#include <stdio.h>
int main() {
    int num, temp, digit, sum = 0;
    // Taking a 3-digit integer input from the user
    printf("Enter a 3-digit number: ");
    scanf("%d", &num);
    // Extracting digits and adding their cubes using for loop
    for (temp = num; temp != 0; temp = temp / 10) {
        digit = temp % 10;
        sum = sum + (digit * digit * digit);
    }
    // Checking whether sum equals the original number
    printf("\n--- Result ---\n");
    if (sum == num) {
        printf("%d is an Armstrong number.\n", num);
    }
    else {
        printf("%d is not an Armstrong number.\n", num);
    }
    return 0;
}
