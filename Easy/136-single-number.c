/**
 * LeetCode #136: Single Number
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-27T23:14:35.864Z
 */

int singleNumber(int* nums, int numsSize) {
    int result = 0;

    for (int i = 0; i < numsSize; i++){
        result ^= nums[i];
    }

    return result;
}