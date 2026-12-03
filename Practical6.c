#include <stdio.h>
int main(void) {
    int a = 10, b = 3;
    float x = 5.5f;
    double y = 12.345;
    char ch = 'A';
    unsigned int u = 20;
    short int s = 5;
    long int l = 100000L;

    printf("sizeof(char) = %zu\n", sizeof(ch));
    printf("sizeof(short int) = %zu\n", sizeof(s));
    printf("sizeof(int) = %zu\n", sizeof(a));
    printf("sizeof(unsigned int) = %zu\n", sizeof(u));
    printf("sizeof(long int) = %zu\n", sizeof(l));
    printf("sizeof(float) = %zu\n", sizeof(x));
    printf("sizeof(double) = %zu\n", sizeof(y));
    printf("a + b = %d\n", a + b);
    printf("x * y = %.3f\n", x * y);
    return 0;
}
