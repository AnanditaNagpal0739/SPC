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
