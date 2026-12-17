/**
 * LeetCode #171: Excel Sheet Column Number
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-17T16:54:55.253Z
 */

int titleToNumber(char* columnTitle) {
    int res = 0;

    for (int i = 0; columnTitle[i] != '\0'; i++){
        int digit = columnTitle[i] - 'A' + 1;
        res = res * 26 + digit;
    }

    return res;
}