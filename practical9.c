#include <stdio.h>
#include <math.h>

int main(void) {
    double u, a, t, s, b, c, p;
    printf("For V = u + at, enter u, a, t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    printf("V = %.2f\n", u + a*t);

    printf("For S = ut + (1/2)at^2, enter u, a, t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    printf("S = %.2f\n", u*t + 0.5*a*t*t);

    printf("For T = 2a + sqrt(b) + 9c, enter a, b, c (b >= 0): ");
    scanf("%lf %lf %lf", &a, &b, &c);
    if (b < 0) {
        printf("sqrt(b) is not real for negative b.\n");
    } else {
        printf("T = %.2f\n", 2*a + sqrt(b) + 9*c);
    }

    printf("For H = sqrt(b^2 + p^2), enter b and p: ");
    scanf("%lf %lf", &b, &p);
    printf("H = %.2f\n", sqrt(b*b + p*p));
    return 0;
}
