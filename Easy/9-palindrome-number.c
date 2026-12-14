/**
 * LeetCode #9: Palindrome Number
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-14T20:08:58.105Z
 */

bool isPalindrome(int x) {
    long long reverse = 0;
    int temp_x = x;
    int curr;

    if (x < 0) return false;

    while (temp_x != 0){
        curr = temp_x % 10;
        reverse = reverse * 10 + curr;
        temp_x /= 10;
    }

    return (x == reverse);
}