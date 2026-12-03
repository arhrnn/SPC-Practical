#include <stdio.h>
#include <math.h>

int main() {
    float u, a, t, v, s;
    float b, c, T, p, H;

    printf("Enter values for u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    v = u + (a * t);
    s = (u * t) + (0.5f * a * pow(t, 2));
    printf("1) V = u + at        : %.2f\n", v);
    printf("2) S = ut + 1/2 at^2 : %.2f\n", s);

    printf("\nEnter values for a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = (2 * a) + sqrt(b) + (9 * c);
    printf("3) T = 2a + sqrt(b) + 9c : %.2f\n", T);

    printf("\nEnter values for b, p: ");
    scanf("%f %f", &b, &p);
    H = sqrt((b * b) + (p * p));
    printf("4) H = sqrt(b^2 + p^2)   : %.2f\n", H);

    return 0;
}