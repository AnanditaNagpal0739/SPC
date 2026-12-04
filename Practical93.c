// Positive Number Filter
// PROBLEM STATEMENT
// A sensor sends n readings. Zero and negative readings are faults and must Oe
// ignored using continue. For the valid (positive) readings, report how many there
// are, their sum and the largest one.
// If there is no positive reading print NONE.
// INPUT FORMAT
// The first line contains n.
// The second line contains n integers.
// OUTPUT FORMAT
// Print the count the sum and the maximum cf the positive readings, separated by
// single spaces.
// If no reading is positive print NONE.-
// SAMPLE INPUT
// 6
// 5 -3 012 -8 7
// SAMPLE OUTPUT
// 3 2412
// OUTPUT EXPLANATION
// The readings are 5, -3, O, 12, -8, 7. The faulty ones are -3, O and -8.
// The valid readings are 5, 12 and 7: count 3, sum 24, maximum 12.
// The output is 3 2412.
// CONSTRAINTS
// 1 n 1000
// -1000000<2 each reading 1000000


#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int count = 0;
    long long sum = 0;
    int max_val = 0;

    for (int i = 0; i < n; i++) {
        int val;
        scanf("%d", &val);

        if (val <= 0) {
            continue;
        }

        if (count == 0 || val > max_val) {
            max_val = val;
        }
        count++;
        sum += val;
    }

    if (count == 0) {
        printf("NONE\n");
    } else {
        printf("%d %lld %d\n", count, sum, max_val);
    }

    return 0;
}
