/**
 * LeetCode #112: Path Sum
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-17T17:19:34.478Z
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
bool hasPathSum(struct TreeNode* root, int targetSum) {
    if (root == NULL) return false;

    if (root->left == NULL && root->right == NULL) return root->val == targetSum;

    return hasPathSum(root->right, targetSum - root->val) || hasPathSum(root->left, targetSum - root->val);
}