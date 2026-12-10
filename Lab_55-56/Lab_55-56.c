/*
 * Lab: Lectures 55-56
 * Adds two complex numbers represented as structures.
 */
#include <stdio.h>

struct Complex {
    double real;
    double imag;
};

struct Complex addComplex(struct Complex a, struct Complex b) {
    struct Complex res = {a.real + b.real, a.imag + b.imag};
    return res;
}

void printComplex(const char *label, struct Complex c) {
    char sign = (c.imag >= 0.0) ? '+' : '-';
    double mag = (c.imag >= 0.0) ? c.imag : -c.imag;
    printf("%s : %.1f %c %.1fi\n", label, c.real, sign, mag);
}

int main(void) {
    struct Complex z1 = {3.5, 2.0};
    struct Complex z2 = {1.5, -4.5};
    struct Complex sum = addComplex(z1, z2);

    printComplex("z1     ", z1);
    printComplex("z2     ", z2);
    printComplex("z1 + z2", sum);

    return 0;
}
