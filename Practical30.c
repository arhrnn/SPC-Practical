#include <stdio.h>
#include <string.h>

void reverseStr(char text[]) {
    int left = 0, right = strlen(text) - 1;
    char ch;
    while (left < right) {
        ch = text[left];
        text[left] = text[right];
        text[right] = ch;
        left++;
        right--;
    }
}

int main() {
    char str1[100], str2[100], buf[200];
    int option, cmp;

    printf("Enter string 1: ");
    scanf("%s", str1);
    printf("Enter string 2: ");
    scanf("%s", str2);

    do {
        printf("\nString Operations Menu:\n");
        printf("1. strlen | 2. strcat | 3. strcpy\n");
        printf("4. strcmp | 5. strrev | 6. Exit\n");
        printf("Select an option: ");
        scanf("%d", &option);

        switch (option) {
            case 1:
                printf("Length of \"%s\": %zu\n", str1, strlen(str1));
                break;
            case 2:
                strcpy(buf, str1);
                strcat(buf, str2);
                printf("Concatenated: %s\n", buf);
                break;
            case 3:
                strcpy(buf, str1);
                printf("Copied string: %s\n", buf);
                break;
            case 4:
                cmp = strcmp(str1, str2);
                if (cmp == 0) {
                    printf("Both strings are equal\n");
                } else if (cmp < 0) {
                    printf("\"%s\" comes before \"%s\"\n", str1, str2);
                } else {
                    printf("\"%s\" comes after \"%s\"\n", str1, str2);
                }
                break;
            case 5:
                strcpy(buf, str1);
                reverseStr(buf);
                printf("Reversed: %s\n", buf);
                break;
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid option!\n");
        }
    } while (option != 6);

    return 0;
}