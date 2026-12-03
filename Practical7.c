#include <stdio.h>
int main(void) {
    int a = 10, b = 3, x = 5;

    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a+b, a-b, a*b, a/b, a%b);
    printf("Relational: a>b=%d, a==b=%d\n", a>b, a==b);
    printf("Logical: (a>b && b>0)=%d, (a<b || b>0)=%d\n",
           (a>b && b>0), (a<b || b>0));
    x += 2;
    printf("Assignment (x += 2): %d\n", x);
    printf("Pre-increment: %d\n", ++x);
    printf("Post-decrement: %d\n", x--);
    printf("After post-decrement: %d\n", x);
    printf("Bitwise: a&b=%d, a|b=%d, a^b=%d, a<<1=%d, a>>1=%d\n",
           a&b, a|b, a^b, a<<1, a>>1);
    return 0;
}
