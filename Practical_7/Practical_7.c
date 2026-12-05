#include <stdio.h>

int main() {
    int a = 12, b = 5;

    printf("Values: a = %d, b = %d\n", a, b);

    printf("\nArithmetic:\n");
    printf("  a + b = %d | a - b = %d | a * b = %d | a / b = %d | a %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("\nRelational:\n");
    printf("  == : %d | != : %d | > : %d | < : %d | >= : %d | <= : %d\n",
           a == b, a != b, a > b, a < b, a >= b, a <= b);

    printf("\nLogical:\n");
    printf("  (a > 5 && b > 10) : %d | (a > 5 || b > 10) : %d | !(a > 5) : %d\n",
           (a > 5 && b > 10), (a > 5 || b > 10), !(a > 5));

    printf("\nAssignment (starting at %d):\n", a);
    int res = a;
    res += b; printf("  += %d -> %d | ", b, res);
    res -= b; printf("-= %d -> %d | ", b, res);
    res *= b; printf("*= %d -> %d | ", b, res);
    res /= b; printf("/= %d -> %d | ", b, res);
    res %= b; printf("%%= %d -> %d\n", b, res);

    printf("\nIncrement / Decrement:\n");
    int n = 10;
    printf("  start = %d | n++ = %d (now %d) | ++n = %d\n", n, n++, n, ++n);
    printf("  n-- = %d (now %d) | --n = %d\n", n--, n, --n);

    printf("\nBitwise:\n");
    printf("  a & b = %d | a | b = %d | a ^ b = %d\n", a & b, a | b, a ^ b);
    printf("  ~a = %d | a << 2 = %d | a >> 2 = %d\n", ~a, a << 2, a >> 2);

    return 0;
}