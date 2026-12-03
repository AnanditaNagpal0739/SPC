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

#include <stdio.h>
int main(void) {
    printf("break example (stop at 5):\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 5) break;
        printf("%d ", i);
    }

    printf("\ncontinue example (skip 5):\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 5) continue;
        printf("%d ", i);
    }

    printf("\ngoto example:\n");
    {
        int i = 1;
    repeat:
        if (i <= 3) {
            printf("%d ", i);
            i++;
            goto repeat;
        }
    }
    printf("\n");
    return 0;
}

//c)
