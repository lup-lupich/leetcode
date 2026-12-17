/**
 * LeetCode #7: Reverse Integer
 * Difficulty: Medium
 * Language: C
 * Date: 2026-12-17T17:54:08.434Z
 */

int reverse(int x){
    int res = 0;

    while (x != 0){
        if (res > INT_MAX / 10 || res < INT_MIN / 10) return 0;

        res = res * 10 + x % 10;
        x /= 10;
    }
    return res;
}