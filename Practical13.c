#include <stdio.h>

int main() {
    int n, temp, digits = 0, reversed = 0, lastDigit;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    do {
        lastDigit = temp % 10;
        reversed = (reversed * 10) + lastDigit;
        temp /= 10;
        digits++;
    } while (temp != 0);

    printf("Total digits : %d\n", digits);
    printf("Reversed %d  : %d\n", n, reversed);

    return 0;
}