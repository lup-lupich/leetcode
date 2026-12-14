/**
 * LeetCode #9: Palindrome Number
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-14T20:01:17.659Z
 */

bool isPalindrome(int x) {
    char str_x[11];
    int len = 0;
    int i = 0;

    if (x < 0) return false;

    while (x != 0){
        str_x[i] = (char)(x%10);
        i++;
        len++;
        x /= 10;
    }

    int l = 0; 
    int r = len-1;

    while (l < r){
        if (str_x[l] != str_x[r]) return false;
        l++; r--;
    }

    return true;
}