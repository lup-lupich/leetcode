/**
 * LeetCode #69: Sqrt(x)
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-17T16:09:41.388Z
 */

int mySqrt(int x) {
    int res = 0;
    for (int i = 0; i <= x; i++){
        if (i * i > x) break;
        res = i;
    }
    return res;
}