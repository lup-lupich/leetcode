/**
 * LeetCode #69: Sqrt(x)
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-17T16:21:42.261Z
 */

int mySqrt(int x) {
    int l = 0;
    int r = x;
    int res = 0;

    while (l <= r){
        int sqrt = (l + r) / 2;
        long num = (long) sqrt * sqrt;
        if (num <= x){
            res = sqrt;
            l = sqrt + 1; 
        } else {
            r = sqrt - 1;
        }
    }
    return res;
}