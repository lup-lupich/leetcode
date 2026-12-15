/**
 * LeetCode #28: Find the Index of the First Occurrence in a String
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-15T00:31:33.462Z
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