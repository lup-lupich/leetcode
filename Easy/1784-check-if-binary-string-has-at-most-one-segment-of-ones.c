/**
 * LeetCode #1784: Check if Binary String Has at Most One Segment of Ones
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-14T20:15:26.642Z
 */

bool checkOnesSegment(char* s) {
    int i = 1;
    while (s[i] != '\0'){
        if ((s[i] == '0') && (s[i+1] == '1')) return false;
        i++;
    }
    return true;
}