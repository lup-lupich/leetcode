/**
 * LeetCode #8: String to Integer (atoi)
 * Difficulty: Medium
 * Language: C
 * Date: 2026-12-17T18:53:24.125Z
 */

int myAtoi(char* s) {
    long long res = 0;
    int i = 0;
    int flag = 0;
    int sign = 1;

    while (s[i] != '\0'){
        if (flag == 0 && s[i] == ' ') {
            i++; 
            continue;
        } else if (flag == 0 && s[i] == '-' ) {
            sign = -1;
            flag = 1;
            i++;
            continue;
        } else if (flag == 0 && s[i] == '+'){
            sign = 1;
            flag = 1;
            i++;
            continue;
        }else flag = 1;

        switch(s[i]){
            case '0': res = res * 10; break;
            case '1': res = res * 10 + 1; break;
            case '2': res = res * 10 + 2; break;
            case '3': res = res * 10 + 3; break;
            case '4': res = res * 10 + 4; break;
            case '5': res = res * 10 + 5; break;
            case '6': res = res * 10 + 6; break;
            case '7': res = res * 10 + 7; break;
            case '8': res = res * 10 + 8; break;
            case '9': res = res * 10 + 9; break;
            default: return res * sign;
        }

        if (res >= pow(2, 31) && sign == -1) return pow(2, 31) * sign;
        else if (res >= (pow(2, 31) - 1) && sign == 1) return pow(2, 31) * sign;

        i++;
    }
    return res * sign;
}