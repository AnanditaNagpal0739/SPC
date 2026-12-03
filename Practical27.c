#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

int main(void) {
    struct Distance d1, d2, sum;

    printf("Enter first distance (feet inches): ");
    if (scanf("%d %f", &d1.feet, &d1.inches) != 2) return 1;

    printf("Enter second distance (feet inches): ");
    if (scanf("%d %f", &d2.feet, &d2.inches) != 2) return 1;

    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    // Normalize excess inches into feet
    while (sum.inches >= 12.0f) {
        sum.feet++;
        sum.inches -= 12.0f;
    }

    printf("Sum = %d feet %.2f inches\n", sum.feet, sum.inches);
    return 0;
}
