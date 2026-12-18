/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int mini = INT_MAX;
    void helper(TreeNode* root, int depth){
        if (!root -> left && !root -> right){
            mini = min(mini, depth);
            return;
        }
        if (root -> left) helper(root -> left, depth+1);
        if (root -> right) helper(root -> right, depth+1);
    }
    int minDepth(TreeNode* root) {
        if (!root) return 0;
        helper(root, 1);
        return mini;
    }
};