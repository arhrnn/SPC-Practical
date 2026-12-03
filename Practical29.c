#include <stdio.h>

struct Staff {
    int empId;
    char fullName[40];
    float pay[3];
};

int main() {
    struct Staff staffList[5];
    float sum;

    for (int i = 0; i < 5; i++) {
        printf("Enter details for Employee %d (ID Name Pay1 Pay2 Pay3): ", i + 1);
        scanf("%d %s %f %f %f", &staffList[i].empId, staffList[i].fullName,
              &staffList[i].pay[0], &staffList[i].pay[1], &staffList[i].pay[2]);
    }

    printf("\nEmployee Summary:\n");
    for (int i = 0; i < 5; i++) {
        sum = 0.0f;
        for (int j = 0; j < 3; j++) {
            sum += staffList[i].pay[j];
        }
        printf("ID: %-4d | Name: %-10s | Total Pay: %.2f\n",
               staffList[i].empId, staffList[i].fullName, sum);
    }

    return 0;
}