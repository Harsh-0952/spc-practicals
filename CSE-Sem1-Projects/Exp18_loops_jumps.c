#include <stdio.h>

int main() {
    int i, n, sum = 0, first = 0, second = 1, next;

    printf("(a) First 10 Fibonacci: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\n\n(b) Enter N for sum of evens: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) sum += i;
    printf("Sum of evens = %d\n\n", sum);

    printf("(c) break, continue, goto:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 6) break;
        printf("%d ", i);
    }
    goto end_label;
    printf("Skipped\n");
end_label:
    printf("\nJumped to end_label via goto.\n");
    return 0;
}