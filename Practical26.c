#include <stdio.h>

struct Record {
    int id;
    char studentName[30];
    float score;
};

int main() {
    struct Record list[3];

    for (int k = 0; k < 3; k++) {
        printf("Student %d - enter roll no, name, and marks: ", k + 1);
        scanf("%d %s %f", &list[k].id, list[k].studentName, &list[k].score);
    }

    printf("\n%-8s %-15s %-8s\n", "Roll No", "Name", "Marks");
    for (int k = 0; k < 3; k++) {
        printf("%-8d %-15s %-8.2f\n", list[k].id, list[k].studentName, list[k].score);
    }

    return 0;
}