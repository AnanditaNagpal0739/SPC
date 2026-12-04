// Rectangle in a Grid
// PROBLEM STATEMENT
// A grid has m •rows and n columns of unitsquares. Count every axis-aligned
// rectangle that can be drawn along the grid lines. Squares are rectangles too.
// Also report how many of those rectangles are squares. Loop over every possible
// height and width; a rectangle of h rows and w columns can be placed in (m - h + 1)
// x (n - w + 1) positions.
// INPUT FORMAT
// A siriåle line with two integers: m h
// OUTPUT FORMAT
// Print the tota' number of rectangles and the number of squares among them,
// separated •by One space.
// SAMPLE INPUT
// 23
// SAMPLE OUTPUT
// 18 8
// OUTPUT EXPLANATION
// In a2 x 3 grid, heights 1 and 2 combine with widths 1, 2 and 3.
// Placements: (1,1) gives 6, (1,2) gives 4, (1,3) gives 2, (2,1) gives 3, (2,2) gives 2, (2,3)
// gives 1, so there are 18 rectangles.
// The squaree are the 1 x 1 shapes (6) anethe 2 x 2 shapes (2), whichimakés 8. The
// output is 18 8.
// CONSTRAINTS
// 1 m, n <= 100
// previous
// n



#include <stdio.h>

int main() {
    int m, n;
    if (scanf("%d %d", &m, &n) != 2) {
        return 0;
    }

    long long total_rectangles = 0;
    long long total_squares = 0;

    for (int h = 1; h <= m; h++) {
        for (int w = 1; w <= n; w++) {
            long long placements = (long long)(m - h + 1) * (n - w + 1);
            total_rectangles += placements;
            if (h == w) {
                total_squares += placements;
            }
        }
    }

    printf("%lld %lld\n", total_rectangles, total_squares);
    return 0;
}
