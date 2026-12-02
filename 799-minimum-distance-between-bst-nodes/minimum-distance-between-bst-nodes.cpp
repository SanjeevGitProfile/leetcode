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
    int minDiffInBST(TreeNode* root) {
        int diff=INT_MAX;
        inorder(root, diff);
        return diff;
    }

    void inorder(TreeNode* root, int& diff){
        if (root==nullptr)
            return ;

        inorder(root->left, diff);
        if (prev >= 0){
            diff = min(diff, root->val - prev);
        }
        prev = root->val;

        inorder(root->right, diff);
    }
};