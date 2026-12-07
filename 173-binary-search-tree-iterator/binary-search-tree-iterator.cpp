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
class BSTIterator {
public:
    stack <int> stk;
    BSTIterator(TreeNode* root) {
        inorder(root);
    }
    void inorder(TreeNode* curr){
        if (curr==nullptr)
            return ;
        inorder(curr->right);
        stk.push(curr->val);
        inorder(curr->left);
    }
    int next() {
        int v = stk.top();
        stk.pop();
        return v;
    }
    
    bool hasNext() {
        return !stk.empty();
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */