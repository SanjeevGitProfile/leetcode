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
    int prev = -1;
    int getMinimumDifference(TreeNode* root) {
        int res = INT_MAX;
        inorder(root, res);
        return res;
    }

    void inorder(TreeNode* root, int& res){
        if (root==nullptr)
            return ;
        inorder(root->left, res);
        if (prev>=0)
            res = min(res, root->val-prev);
        prev = root->val;
        inorder(root->right, res);
    }
};