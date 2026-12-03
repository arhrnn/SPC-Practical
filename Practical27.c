#include <stdio.h>

struct Length {
    int ft;
    float in;
};

int main() {
    struct Length first, second, total;

    printf("Enter first distance (feet inches): ");
    scanf("%d %f", &first.ft, &first.in);

    printf("Enter second distance (feet inches): ");
    scanf("%d %f", &second.ft, &second.in);

    total.ft = first.ft + second.ft;
    total.in = first.in + second.in;

    if (total.in >= 12.0f) {
        int extraFeet = (int)(total.in / 12.0f);
        total.ft += extraFeet;
        total.in -= extraFeet * 12.0f;
    }

    printf("\nTotal Distance: %d ft %.1f in\n", total.ft, total.in);

    return 0;
}