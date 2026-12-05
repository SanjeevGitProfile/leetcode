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
    map <int, int> hashmap;
    int maxi = INT_MIN;
    vector<int> findMode(TreeNode* root) {
        inorder(root);
        vector <int> res;
        for (auto entry: hashmap){
            if (entry.second == maxi)
                res.push_back(entry.first);
        }
        return res;
    }

    void inorder(TreeNode* root){
        if (root==nullptr)
            return ;
        hashmap[root->val]+=1;
        if (hashmap[root->val]>maxi)
            maxi = hashmap[root->val];
        inorder(root->left);
        inorder(root->right);
    }
};