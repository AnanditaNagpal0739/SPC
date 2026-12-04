//  Hourglass Number Pattern 

// SAMPLE OUTPUT 

// 1 2 3 4 5
//  2 3 4 5
//   3 4 5
//    4 5
//     5
//    4 5
//   3 4 5
//  2 3 4 5
// 1 2 3 4 5


#include <stdio.h>

int main() {
    int n = 5;

    // Upper half (rows 1 to n)
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s < i; s++) {
            printf(" ");
        }
        for (int j = i; j <= n; j++) {
            printf("%d", j);
            if (j < n) {
                printf(" ");
            }
        }
        printf("\n");
    }

    // Lower half (rows n - 1 down to 1)
    for (int i = n - 1; i >= 1; i--) {
        for (int s = 1; s < i; s++) {
            printf(" ");
        }
        for (int j = i; j <= n; j++) {
            printf("%d", j);
            if (j < n) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
