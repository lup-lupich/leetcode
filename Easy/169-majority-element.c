/**
 * LeetCode #169: Majority Element
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-17T15:21:37.504Z
 */

int majorityElement(int* nums, int numsSize) {
    int count = 0;
    int res = 0;

    for (int i = 0; i < numsSize; i++){
        if (count == 0) res = nums[i];
        if (res == nums[i]) count++;
        else count--;
    }

    return res;
}