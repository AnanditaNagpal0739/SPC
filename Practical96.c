// Retry Until Valid Input
// PROBLEM STATEMENT
// A scoring terminal accepts only scores from 1 to 100. Whenever an invalid value
// arrives, the terminal jumps back Lto its retry label using goto and reads the next
// value. The first valid score ends the process.
// Report the first valid score and how many invalid values were rejected before it
// INPUT FORMAT
// A sequence of integers separated bysÅaZes or newlines. The sequence always
// contains at least one valid score.
// OUTPUT FORMAT
// Print the first valid score and the number of rejected values, separated by one
// space.
// SAMPLE INPUT
// -5 010173 12
// SAMPLE OUTPUT
// 733
// OUTPUT EXPLANATION
// The values -5, O and 101 are outside 1-100, so three values are rejected.
// The next value 73 is valid and the terminal stops.
// The output i*73 3.
// CONSTRAINTS
// MOOO each value 1000
// At least one value in the input is in the rangel to 100.
// previous


#include <stdio.h>

int main() {
    int score;
    int rejected = 0;

retry:
    if (scanf("%d", &score) != 1) {
        return 0;
    }

    if (score < 1 || score > 100) {
        rejected++;
        goto retry;
    }

    printf("%d %d\n", score, rejected);
    return 0;
}
