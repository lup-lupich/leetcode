/**
 * LeetCode #28: Find the Index of the First Occurrence in a String
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-15T00:40:13.379Z
 */

int strStr(char* haystack, char* needle) {
    int len_need = strlen(needle);
    int len_hs = strlen(haystack);

    for (int i = 0; i < len_hs - len_need + 1; i++){
        int j;
        for (j = 0; j < len_need; j++){
            if (haystack[i + j] != needle[j]) break;
        }
        if (j == len_need) return i;
    }
    
    return -1;
}