/*
 * Lab: Lectures 17-18
 * Evaluates:
 *   (i)   V = u + a * t
 *   (ii)  S = u * t + 0.5 * a * t * t
 *   (iii) T = 2 * a + sqrt(b) + 9 * c
 *   (iv)  H = sqrt(b * b + p * p)
 */
#include <math.h>
#include <stdio.h>

int main(void) {
    double u = 10.0, a = 2.0, t = 4.0;
    double b = 9.0, c = 3.0, p = 12.0;

    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    double T = 2.0 * a + sqrt(b) + 9.0 * c;
    double H = sqrt(b * b + p * p);

    printf("(i)   V = u + at              = %.2f\n", V);
    printf("(ii)  S = ut + 1/2 at^2       = %.2f\n", S);
    printf("(iii) T = 2*a + sqrt(b) + 9c  = %.2f\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)     = %.2f\n", H);

    return 0;
}
