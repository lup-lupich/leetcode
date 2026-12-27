/**
 * LeetCode #35: Search Insert Position
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-27T23:12:21.989Z
 */

int singleNumber(int* nums, int numsSize) {
    int result = 0;

    for (int i = 0; i < numsSize; i++){
        result ^= nums[i];
    }

    return result;
}