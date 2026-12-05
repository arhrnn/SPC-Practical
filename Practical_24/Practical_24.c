#include <stdio.h>

int main() {
    int rowsA, colsA, rowsB, colsB;
    int m1[10][10], m2[10][10], prod[10][10];

    printf("Enter rows & cols for Matrix 1: ");
    scanf("%d %d", &rowsA, &colsA);
    printf("Enter rows & cols for Matrix 2: ");
    scanf("%d %d", &rowsB, &colsB);

    if (colsA != rowsB) {
        printf("Error: Cannot multiply these matrices.\n");
        return 0;
    }

    printf("Enter values for Matrix 1:\n");
    for (int r = 0; r < rowsA; r++) {
        for (int c = 0; c < colsA; c++) {
            scanf("%d", &m1[r][c]);
        }
    }

    printf("Enter values for Matrix 2:\n");
    for (int r = 0; r < rowsB; r++) {
        for (int c = 0; c < colsB; c++) {
            scanf("%d", &m2[r][c]);
        }
    }

    for (int r = 0; r < rowsA; r++) {
        for (int c = 0; c < colsB; c++) {
            int sum = 0;
            for (int k = 0; k < colsA; k++) {
                sum += m1[r][k] * m2[k][c];
            }
            prod[r][c] = sum;
        }
    }

    printf("\nResultant Matrix:\n");
    for (int r = 0; r < rowsA; r++) {
        for (int c = 0; c < colsB; c++) {
            printf("%4d ", prod[r][c]);
        }
        printf("\n");
    }

    return 0;
}