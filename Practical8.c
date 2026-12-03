#include <stdio.h>

int main() {
    int n1, n2, n3, largest;

    printf("Enter 3 numbers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    largest = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
    printf("Largest among %d, %d, and %d is %d\n", n1, n2, n3, largest);

    printf("\nType Casting:\n");
    int num = 65;
    float dec = 7.89f;
    char letter = 'A';

    printf("  int to float  : (float)%d = %.2f | int to char : (char)%d = %c\n",
           num, (float)num, num, (char)num);
    printf("  float to int  : (int)%.2f = %d\n", dec, (int)dec);
    printf("  char to int   : (int)'%c' = %d | char to float : (float)'%c' = %.2f\n",
           letter, (int)letter, letter, (float)letter);
    printf("  Division      : 7 / 2 = %d | (float)7 / 2 = %.2f\n",
           7 / 2, (float)7 / 2);

    return 0;
}