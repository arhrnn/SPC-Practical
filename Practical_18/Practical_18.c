#include <stdio.h>

int main() {
    int k, limit, total = 0, t1 = 0, t2 = 1, nextVal;

    // 1. First 10 Fibonacci numbers
    printf("1) First 10 Fibonacci numbers: ");
    for (k = 0; k < 10; k++) {
        printf("%d ", t1);
        nextVal = t1 + t2;
        t1 = t2;
        t2 = nextVal;
    }

    // 2. Sum of even numbers up to N
    printf("\n\n2) Enter value of N: ");
    scanf("%d", &limit);
    for (k = 1; k <= limit; k++) {
        if (k % 2 == 0) total += k;
    }
    printf("   Sum of even numbers up to %d = %d\n", limit, total);

    // 3. continue / break / goto
    printf("\n3) Continue (skip 5): ");
    for (k = 1; k <= 8; k++) {
        if (k == 5) continue;
        printf("%d ", k);
    }

    printf("\n   Break (stop at 5): ");
    for (k = 1; k <= 8; k++) {
        if (k == 5) break;
        printf("%d ", k);
    }

    printf("\n   Goto loop: ");
    k = 1;
repeat:
    if (k <= 5) {
        printf("%d ", k);
        k++;
        goto repeat;
    }
    printf("\n");

    return 0;
}