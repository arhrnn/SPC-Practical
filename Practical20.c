#include <stdio.h>

long findFactorial(int num) {
    long res = 1;
    for (int i = 2; i <= num; i++) {
        res *= i;
    }
    return res;
}

int checkPrime(int num) {
    if (num < 2) return 0;
    for (int d = 2; d * d <= num; d++) {
        if (num % d == 0) return 0;
    }
    return 1;
}

void swapValues(int *p1, int *p2) {
    int hold = *p1;
    *p1 = *p2;
    *p2 = hold;
}

int main() {
    int val, first, second;

    printf("Enter an integer for factorial & prime check: ");
    scanf("%d", &val);
    printf("Factorial(%d) = %ld\n", val, findFactorial(val));
    printf("%d is %s\n", val, checkPrime(val) ? "Prime" : "Not Prime");

    printf("\nEnter two integers to swap: ");
    scanf("%d %d", &first, &second);
    printf("Before: a = %d, b = %d\n", first, second);
    swapValues(&first, &second);
    printf("After : a = %d, b = %d\n", first, second);

    return 0;
}