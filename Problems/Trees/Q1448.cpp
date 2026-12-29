class Solution {
public:
    int maxVal = INT_MIN;
    int count = 0;
    int func (TreeNode* x, int maxVal)
    {
        if(x==NULL) return 0;

        if(x->val >= maxVal) count++;
        maxVal = max(maxVal, x->val);
        func(x->left, maxVal);
        func(x->right, maxVal);

        return count;
    }
    int goodNodes(TreeNode* root) 
    {
        return func(root, maxVal);
    }
};
// TC:- O(n)
// TC:- O(h)