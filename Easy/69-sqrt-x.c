/**
 * LeetCode #69: Sqrt(x)
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-17T16:10:43.957Z
 */

int mySqrt(int x) {
    int res = 0;
    for (int i = 0; i <= x; i++){
        long long m = i * i;
        if (m > x) break;
        res = i;
    }
    return res;
}