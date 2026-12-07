#include <stdio.h>

int main() {
    int a = 12, b = 5, c;

    printf("Arithmetic : a+b=%d, a-b=%d, a*b=%d\n", a + b, a - b, a * b);
    printf("Relational : (a>b)=%d, (a==b)=%d\n", a > b, a == b);
    printf("Logical    : (a>5 && b<10)=%d, (a<5 || b<10)=%d\n", (a > 5 && b < 10), (a < 5 || b < 10));
    c = a;
    c += b;
    printf("Assignment : c+=b gives %d\n", c);
    printf("Inc/Dec    : ++a=%d, --b=%d\n", ++a, --b);
    printf("Bitwise    : (a&b)=%d, (a|b)=%d, (a^b)=%d\n", a & b, a | b, a ^ b);
    return 0;
}