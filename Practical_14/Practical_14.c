#include <stdio.h>

int main() {
    int terms, first = 0, second = 1, nextTerm;

    printf("How many terms? ");
    scanf("%d", &terms);

    printf("Fibonacci sequence: ");
    int i = 0;
    while (i < terms) {
        printf("%d ", first);
        nextTerm = first + second;
        first = second;
        second = nextTerm;
        i++;
    }
    printf("\n");

    return 0;
}