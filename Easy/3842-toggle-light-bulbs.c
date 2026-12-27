/**
 * LeetCode #3842: Toggle Light Bulbs
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-27T23:44:10.671Z
 */

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    short state[101] = {0};
    int *result_array = (int*)malloc(bulbsSize * sizeof(int));
    int size = 0;

    for (int i = 0; i < bulbsSize; i++) {
        state[bulbs[i]] = !state[bulbs[i]];
    }

    for (int i = 1; i <= 100; i++) {
        if (state[i] == 1) {
            result_array[size] = i;
            size++;
        }
    }
    
    *returnSize = size;

    return result_array;
}