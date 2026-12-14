/**
 * LeetCode #27: Remove Element
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-14T23:36:48.270Z
 */

int removeElement(int* nums, int numsSize, int val) {
    int k = 0;
    for (int i = 0; i < numsSize; i++){
        if (nums[i] != val) {
            nums[k] = nums[i];
            k++;
        }
    }
    return k;
}