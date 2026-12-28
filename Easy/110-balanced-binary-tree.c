/**
 * LeetCode #110: Balanced Binary Tree
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-28T00:21:59.459Z
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
 int find_depth(struct TreeNode* root) {
    if (root == NULL) return 0;

    int left = find_depth(root->left);
    int right = find_depth(root->right);

    return 1 + (left > right ? left : right);
}

bool isBalanced(struct TreeNode* root) {
    if (root == NULL) return true;

    int l = find_depth(root->left);
    int r = find_depth(root->right);

    if (abs(l - r) > 1) return false;

    return isBalanced(root->left) &&
           isBalanced(root->right);
}