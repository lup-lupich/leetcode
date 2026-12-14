/**
 * LeetCode #28: Find the Index of the First Occurrence in a String
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-14T23:57:13.853Z
 */

int strStr(char* haystack, char* needle) {
    int len_need = strlen(needle);
    int ptr = 0;

    while (haystack[ptr] != '\0'){
        bool found = true;
        int temp = ptr;
        for (int i = 0; i < len_need; i++){
            if (haystack[temp] != needle[i]){
                found = false;
                break;
            }
            temp++;
        }
        if (found == true) return ptr;
        ptr++;
    }   
    
    return -1;
}