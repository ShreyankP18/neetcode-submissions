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

    int count = 0;

    void dfs(TreeNode* root, int maxValue)
    {
        if(root == NULL)
            return;

        if(root->val >= maxValue)
            count++;

        maxValue = max(maxValue, root->val);

        dfs(root->left, maxValue);
        dfs(root->right, maxValue);
    }

    int goodNodes(TreeNode* root)
    {
        dfs(root, root->val);

        return count;
    }
};
