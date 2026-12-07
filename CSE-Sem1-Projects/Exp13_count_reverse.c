#include <stdio.h>

int main() {
    int num, temp, rem, count = 0, reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = num;
    while (temp != 0) {
        rem = temp % 10;
        reverse = (reverse * 10) + rem;
        count++;
        temp /= 10;
    }

    printf("Digits = %d | Reverse = %d\n", count, reverse);
    return 0;
}