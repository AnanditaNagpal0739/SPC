// Bus Occupancy Tracker
// PROBLEM STATEMENT
// A bus starts its route empty and visits n stops. At every stop some passengers get
// off first and then some passengers get on. The input never asks more passengers to
// get off than are on the bus.
// Find the highest number of passengers that were on the bus at any moment after
// boarding at a stop, and the number of passengers still on the bus after the last stop.
// INPUT FORMA T
// The first line contains n, the number of stops.
// Each of the next n lines contains two integers: off on
// OUTPUT FORMAT
// Print the peak occupancy and the final otcupancy, separated by one space.
// SAMPLE INPUT
// 4
// 0 12
// 35
// 10 2
// 40
// SAMPLE OUTPUT
// OUTPUT EXPLANATION
// Occupancy after the four stops: 12, then 12 - 3 + 5
// The highest value is 14 and the final value is 2.
// The output is 14 2.
// CONSTRAINTS
// 1 n 1000
// O off, on 1000
// off nevey exceeds the current occupancy.


#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int current = 0;
    int peak = 0;

    for (int i = 0; i < n; i++) {
        int off, on;
        scanf("%d %d", &off, &on);

        current = current - off + on;
        if (current > peak) {
            peak = current;
        }
    }

    printf("%d %d\n", peak, current);
    return 0;
}
