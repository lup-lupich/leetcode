/**
 * LeetCode #28: Find the Index of the First Occurrence in a String
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-15T00:15:49.554Z
 */

int hammingWeight(int n) {
    int counter = 0;
    while (n > 0){
        if ((n % 2) == 1) counter += 1;
        n /= 2;
    }
    return counter;
}
