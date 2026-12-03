#include <stdio.h>

int main() {
    int nums[50], seen[50] = {0};
    int size, i, j, freq, hasDupes = 0;

    printf("How many elements? ");
    scanf("%d", &size);
    printf("Enter %d numbers: ", size);
    for (i = 0; i < size; i++) {
        scanf("%d", &nums[i]);
    }

    printf("Duplicates found: ");
    for (i = 0; i < size; i++) {
        if (seen[i]) continue;

        freq = 1;
        for (j = i + 1; j < size; j++) {
            if (nums[i] == nums[j]) {
                seen[j] = 1;
                freq++;
            }
        }

        if (freq > 1) {
            printf("%d ", nums[i]);
            hasDupes = 1;
        }
    }

    if (hasDupes == 0) {
        printf("None");
    }
    printf("\n");

    return 0;
}