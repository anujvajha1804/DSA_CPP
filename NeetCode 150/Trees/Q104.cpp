class Solution {
public:
    int depth (TreeNode* root)
    {
        if(root==NULL) return 0;
        int l = depth(root->left);
        int r = depth(root->right);

        return 1 + max(l,r);
    }
    int maxDepth(TreeNode* root) 
    {
        return depth(root);
    }
};
// TC:- O(n)
// SC:- O(h)