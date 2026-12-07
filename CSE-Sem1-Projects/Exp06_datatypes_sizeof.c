#include <stdio.h>

int main() {
    int a = 20, b = 6;
    short int s = 10;
    long int l = 50000;
    unsigned int u = 45;
    float f = 12.5;
    double d = 99.99;
    char c = 'Z';

    printf("char: %lu, short: %lu, int: %lu, unsigned: %lu, long: %lu, float: %lu, double: %lu\n",
           sizeof(c), sizeof(s), sizeof(a), sizeof(u), sizeof(l), sizeof(f), sizeof(d));
    printf("Add: %d, Sub: %d, Mul: %d, Div: %d, Mod: %d\n", a + b, a - b, a * b, a / b, a % b);
    return 0;
}