#include <stdio.h>
int main(void) {
    int a = 0, b = 1;
    printf("First 10 Fibonacci numbers:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", a);
        int next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}


//b)

#include <stdio.h>
int main(void) {
    int n;
    long long sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2) sum += i;
    printf("Sum of even numbers up to %d = %lld\n", n, sum);
    return 0;
}


//c)
