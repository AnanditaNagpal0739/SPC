// Alternating Zero-One Diamond 

// Print the following pattern for N = 5. 

// SAMPLE OUTPUT 

//     1
//    101
//   10101
//  1010101
// 101010101
//  1010101
//   10101
//    101
//     1



  #include <stdio.h>

int main() {
    int n = 5;

    // Upper half (rows 1 to n)
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {
            printf(" ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("%d", j % 2);
        }
        printf("\n");
    }

    // Lower half (rows n - 1 down to 1)
    for (int i = n - 1; i >= 1; i--) {
        for (int s = 1; s <= n - i; s++) {
            printf(" ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("%d", j % 2);
        }
        printf("\n");
    }

    return 0;
}

