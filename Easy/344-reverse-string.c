/**
 * LeetCode #344: Reverse String
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-15T00:39:41.052Z
 */

void reverseString(char* s, int sSize) {
    char* l = s;
    char* r = s + sSize - 1;

    while (l < r){
        char temp = *l;
        *l = *r;
        *r = temp;
        l++;
        r--;
    }
}