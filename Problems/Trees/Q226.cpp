class Solution {
public:
    TreeNode* invertTree(TreeNode* root) 
    {
        if(root==NULL) return NULL;
        TreeNode* l = invertTree(root->left);
        TreeNode* r = invertTree(root->right);
        TreeNode* temp = l;
        l = r;
        r = temp;
        root->left = l;
        root->right = r;

        return root;
    }
};
// TC:- O(n)
// SC:- O(h)