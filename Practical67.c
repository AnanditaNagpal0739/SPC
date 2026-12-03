// Frequency of Each Element bookmark_border
// Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.

// Input Format

// First line: an integer N.
// Second line: N space-separated integers.
// Output Format

// One line per distinct element: the element and its frequency, separated by a space.
// Constraints

// 1 ≤ N ≤ 100
// -10^4 ≤ element ≤ 10^4
// Sample Input

// 7
// 4 2 4 5 2 4 9
// Sample Output

// 4 3
// 2 2
// 5 1
// 9 1


#include <stdio.h>
int main() {
    int n, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++) {
        int seen = 0;
        // 1. Look backward to see if we already counted this number
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                seen = 1;
                break;
            }
        }
        // 2. If it is a new number, count how many times it appears
        if (seen == 0) {
            int count = 0;
            for (int j = i; j < n; j++) {
                if (arr[i] == arr[j]) {
                    count++;
                }
            }
            printf("%d %d\n", arr[i], count);
        }
    }
    return 0;
}
