#include <stdio.h>

#define UNIVERSITY "Chitkara University"       // macro constant

int count = 100;                               // global scope variable

int main() {
    int user_age = 18;                         // snake_case variable
    float score = 87.5f;
    char sectionGrade = 'A';
    const float piVal = 3.14159f;              // read-only constant

    printf("College           : %s\n"
           "Age               : %d\n"
           "Percentage        : %.2f\n"
           "Grade             : %c\n"
           "PI                : %.5f\n",
           UNIVERSITY, user_age, score, sectionGrade, piVal);

    printf("\nGlobal variable (before) : %d\n", count);
    {
        int count = 5;                         // block variable shadows global one
        printf("Local variable (block)   : %d\n", count);
    }
    printf("Global variable (after) : %d\n", count);
    return 0;
}