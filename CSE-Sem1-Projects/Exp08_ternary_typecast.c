#include <stdio.h>

int main() {
    int n1, n2, n3, max, x = 7, y = 2;
    float divResult;
    char ch = 'A';

    printf("Enter three integers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    max = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
    printf("Maximum = %d\n", max);

    divResult = (float)x / y;
    printf("int to float: %.2f | float to int: %d | char to int: %d\n", divResult, (int)divResult, (int)ch);
    return 0;
}