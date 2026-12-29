class Solution {
public:
    int c = 0;
    int ans = 0;
    void func (TreeNode* root, int k)
    {
        if(root==NULL) return;
        func(root->left, k);
        if(c>=k) return;
        c++;
        ans = root->val;
        if(c>=k) return;
        func(root->right, k);
    }
    int kthSmallest(TreeNode* root, int k) 
    {
        func(root,k);
        return ans;
    }
};
// TC:- O(h+k)
// SC:- O(h)