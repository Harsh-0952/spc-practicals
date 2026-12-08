#include <stdio.h>

/* Part (i) */
void part_i_vowel_consonant() {
    char ch;
    // Taking a single alphabet character as input
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    printf("\n--- Result (Part i) ---\n");
    // Checking both lowercase and uppercase vowels using switch-case
    switch (ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("'%c' is a Vowel.\n", ch);
            break;
        default:
            printf("'%c' is a Consonant.\n", ch);
    }
    }

/* Part (ii) */
void part_ii_pos_neg_zero() {
    int num;
    // Taking an integer number as input
    printf("Enter any integer number: ");
    scanf("%d", &num);
    printf("\n--- Result (Part ii) ---\n");
    // (num > 0) evaluates to 1 if positive, or 0 if negative/zero
    switch (num > 0) {
        case 1:
            printf("%d is a Positive number.\n", num);
            break;
        case 0:
            // (num < 0) evaluates to 1 if negative, or 0 if zero
            switch (num < 0) {
                case 1:
                    printf("%d is a Negative number.\n", num);
                    break;
                case 0:
                    printf("The entered number is Zero.\n");
                    break;
            }
            break;
    }
    }

int main() {
    part_i_vowel_consonant();
    printf("\n");
    part_ii_pos_neg_zero();
    return 0;
}
