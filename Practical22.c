#include <stdio.h>

int main() {
    int scores[5], r, c, sum = 0, highest, lowest;
    int mat1[2][2], mat2[2][2], res[2][2];

    printf("Enter scores for 5 students: ");
    for (r = 0; r < 5; r++) {
        scanf("%d", &scores[r]);
        sum += scores[r];
    }

    highest = scores[0];
    lowest = scores[0];
    for (r = 1; r < 5; r++) {
        if (scores[r] > highest) highest = scores[r];
        if (scores[r] < lowest) lowest = scores[r];
    }

    printf("Sum = %d | Average = %.2f\n", sum, (float)sum / 5);
    printf("Max = %d | Min = %d\n", highest, lowest);

    printf("\nEnter 2x2 Matrix 1 values:\n");
    for (r = 0; r < 2; r++) {
        for (c = 0; c < 2; c++) {
            scanf("%d", &mat1[r][c]);
        }
    }

    printf("Enter 2x2 Matrix 2 values:\n");
    for (r = 0; r < 2; r++) {
        for (c = 0; c < 2; c++) {
            scanf("%d", &mat2[r][c]);
        }
    }

    printf("Resultant Matrix (M1 + M2):\n");
    for (r = 0; r < 2; r++) {
        for (c = 0; c < 2; c++) {
            res[r][c] = mat1[r][c] + mat2[r][c];
            printf("%d ", res[r][c]);
        }
        printf("\n");
    }

    return 0;
}