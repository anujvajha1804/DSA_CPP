class Solution {
public:
    vector<int> ans;
    int c=1;
    void helper(TreeNode* root, int k)
    {
        if(root==NULL) return;
        helper(root->left, k);
        if(c>k) return;
        ans.push_back(root->val);
        c++;
        helper(root->right, k);
    }
    int kthSmallest(TreeNode* root, int k) 
    {
       helper(root,k);
       return ans[ans.size()-1];
    }
};
// TC:- O(n)
// SC:- O(n)