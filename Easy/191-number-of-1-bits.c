/**
 * LeetCode #191: Number of 1 Bits
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-15T00:39:05.001Z
 */

int hammingWeight(int n) {
    int counter = 0;
    while (n > 0){
        if (n % 2) counter++;
        n /= 2;
    }
    return counter;
}
