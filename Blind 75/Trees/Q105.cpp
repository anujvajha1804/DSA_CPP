class Solution {
public:
    unordered_map<int, int> mp;

    TreeNode* build(vector<int>& preorder, int& pidx, int l, int r)
    {
        if (l > r) return NULL;

        TreeNode* root = new TreeNode(preorder[pidx++]);

        int iidx = mp[root->val];

        root->left = build(preorder, pidx, l, iidx - 1);
        root->right = build(preorder, pidx, iidx + 1, r);

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder)
    {
        int n = inorder.size();

        for (int i = 0; i < n; i++) mp[inorder[i]] = i;

        int pidx = 0;

        return build(preorder, pidx, 0, n - 1);
    }
};
// TC:- O(n)
// SC:- O(n)