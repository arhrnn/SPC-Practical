#include <stdio.h>

struct ComplexNum {
    float re;
    float im;
};

struct ComplexNum sumComplex(struct ComplexNum x, struct ComplexNum y) {
    struct ComplexNum result;
    result.re = x.re + y.re;
    result.im = x.im + y.im;
    return result;
}

int main() {
    struct ComplexNum n1, n2, total;

    printf("Enter first complex number (real imaginary): ");
    scanf("%f %f", &n1.re, &n1.im);

    printf("Enter second complex number (real imaginary): ");
    scanf("%f %f", &n2.re, &n2.im);

    total = sumComplex(n1, n2);
    printf("\nResult: %.1f + %.1fi\n", total.re, total.im);

    return 0;
}