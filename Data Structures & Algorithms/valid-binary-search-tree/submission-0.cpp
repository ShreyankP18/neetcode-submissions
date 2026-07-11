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

    bool check(TreeNode* root, long long minValue, long long maxValue)
    {
        if(root == NULL)
            return true;

        // Current node should lie within the range
        if(root->val <= minValue || root->val >= maxValue)
            return false;

        // Check left and right subtree
        return check(root->left, minValue, root->val) &&
               check(root->right, root->val, maxValue);
    }

    bool isValidBST(TreeNode* root)
    {
        return check(root, LLONG_MIN, LLONG_MAX);
    }
};