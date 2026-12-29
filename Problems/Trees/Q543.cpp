class Solution {
public:
    int ans = 0;
    int height (TreeNode* root)
    {
        if(root==NULL) return 0;
        int l = height(root->left);
        int r = height(root->right);
        int cd = l+r;
        ans = max(ans, cd);
        return 1 + max(l,r);
    }
    int diameterOfBinaryTree(TreeNode* root) 
    {
        height(root);
        return ans;
    }
};
// TC :- O(N)
// SC :- O(H)