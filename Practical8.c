#include <stdio.h>
int main(void) {
    int a, b, c, maximum;
    int whole = 7;
    float decimal = 2.75f;
    char letter = 'A';

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", maximum);

    printf("int to float: %.2f\n", (float)whole);
    printf("float to int: %d\n", (int)decimal);
    printf("char as integer: %d\n", (int)letter);
    return 0;
}
