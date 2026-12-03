#include <stdio.h>

int main() {
    char c;
    int n;

    // 1. Vowel or consonant
    printf("Enter a character: ");
    scanf(" %c", &c);

    switch (c) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a Vowel\n", c);
            break;
        default:
            if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
                printf("%c is a Consonant\n", c);
            else
                printf("%c is not an alphabet\n", c);
    }

    // 2. Positive, negative or zero
    printf("\nEnter an integer: ");
    scanf("%d", &n);

    switch ((n > 0) - (n < 0)) {
        case 1:  printf("%d is Positive\n", n); break;
        case -1: printf("%d is Negative\n", n); break;
        default: printf("The number is Zero\n");
    }

    return 0;
}