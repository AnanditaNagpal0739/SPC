// COOING
// Josephus Survivor
// PROBLEM STATEMENT
// n people starid in a circle numbered 'l to n. Starting from person 1, every k-th person
// still in the circle is eliminated, and c0unting continues from the next person. This
// continues until one person remains.
// Find the number of the survivor. Do not simulate the circle with arrays. Use this
// iterative idea: if the survivor's zero-based position in a circle of 1 person is O, then
// for a circle of i people it is (previouspösition + k) mod i. Repeat for i 3, n.
// INPUT FORMAT
// A single line with two integers: n k
// OUTPUT FORMAT
// Print the position (1 to n) of the survivor.'
// SAMPLE INPUT
// 73
// SAMPLE OUTPUT
// OUTPUT EXPLANATION
// For n = 7 and k = 3 the elimination order is 3, 6, 2, 7, 5, 1 and person 4 is left-
// The iterative formula also yields zero-based position 3, which is person 4.
// The output is,4.
// CONSTRAINTS
// - •len 1000000


#include <stdio.h>

int main() {
    long long n, k;
    if (scanf("%lld %lld", &n, &k) != 2) {
        return 0;
    }

    long long pos = 0; // 0-based position for a circle of 1 person
    for (long long i = 2; i <= n; i++) {
        pos = (pos + k) % i;
    }

    printf("%lld\n", pos + 1); // Convert back to 1-based numbering
    return 0;
}
