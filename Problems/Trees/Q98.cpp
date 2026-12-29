class Solution {
public:
    bool validate (TreeNode* root, long long minVal, long long maxVal)
    {
        if(root==NULL) return true;
        if(root->val <= minVal || root->val >= maxVal) return false;

        bool l = validate(root->left, minVal, root->val);
        bool r = validate(root->right, root->val, maxVal);

        return l&&r;
    }
    bool isValidBST(TreeNode* root)
    {
        return validate(root, LLONG_MIN, LLONG_MAX);
    }
};
// TC:- O(n)
// SC:- O(h)