/**
 * LeetCode #14: Longest Common Prefix
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-14T18:57:02.033Z
 */

char* longestCommonPrefix(char** strs, int strsSize) {
    int index = 0;
    if (strsSize == 1) return strs[0];
    for (int i = 0; i < 200; i++){
        int flag = 0;
        for (int j = 0; j < strsSize - 1; j++){
            if (strs[j][i] == '\0') {flag = 0; break;}
            else if (strs[j][i] != strs[j + 1][i]) {flag = 0; break;}
            else flag = 1;
        }
        if (flag == 1) index++;
        else break;
    }
    
    char *res = malloc(index + 1);
    for (int i = 0; i < index; i++){
        res[i] = strs[0][i];
    }
    res[index] = '\0';

    return res;
}