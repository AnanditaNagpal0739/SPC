#include <stdio.h>
int main(void) {
    int n;
    long long first = 0, second = 1;
    printf("How many Fibonacci terms? ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("%lld ", first);
        long long next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
