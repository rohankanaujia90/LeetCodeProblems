class Solution {
    bool check(TreeNode* a,TreeNode* b){
        if(!a || !b) return a==b;
        return a->val==b->val &&
               check(a->left,b->right) &&
               check(a->right,b->left);
    }
public:
    bool isSymmetric(TreeNode* root) {
        return !root || check(root->left,root->right);
    }
};