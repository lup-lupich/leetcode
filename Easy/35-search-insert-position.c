/**
 * LeetCode #35: Search Insert Position
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-27T23:13:39.608Z
 */

int searchInsert(int* nums, int numsSize, int target) {
    int left = 0;
    int right = numsSize - 1;

    while (left <= right){
        int mid = left + (right - left) / 2;

        if (nums[mid] == target) return mid;
        else if (nums[mid] > target) right = mid - 1;
        else left = mid + 1; 
    }

    return left;
}