#include <stdio.h>

int main() {
    int n, temp, count = 0, digit, total = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    temp = n;
    while (temp > 0) {
        count++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0) {
        digit = temp % 10;
        int power = 1;
        for (int i = 1; i <= count; i++) {
            power *= digit;
        }
        total += power;
        temp /= 10;
    }

    if (total == n) {
        printf("%d is an Armstrong number.\n", n);
    } else {
        printf("%d is not an Armstrong number.\n", n);
    }

    return 0;
}