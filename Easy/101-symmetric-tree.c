/**
 * LeetCode #101: Symmetric Tree
 * Difficulty: Easy
 * Language: C
 * Date: 2026-12-24T17:59:35.171Z
 */

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
bool isMirror(struct TreeNode* left, struct TreeNode* right){
    if (left == NULL && right == NULL) return true;
    if (left == NULL || right == NULL) return false;

    if (left->val != right->val) return false;

    return isMirror(left->left, left->right) && isMirror(right->left, right->right); 
}

bool isSymmetric(struct TreeNode* root) {
    if (root == NULL) return true;

    return isMirror(root->left, root->right);
}