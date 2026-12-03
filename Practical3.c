#include <stdio.h>
#define COLLEGE "My College"
#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main(void) {
    double radius = 5.0;
    // Preprocessor directives are handled before compilation.
    printf("College: %s\n", COLLEGE);
    printf("PI = %.5f\n", PI);
    printf("Square of 6 = %d\n", SQUARE(6));
    printf("Area of circle = %.2f\n", PI * radius * radius);
    return 0;
}
