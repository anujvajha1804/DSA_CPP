class Solution {
public:
    unordered_map<int, int> m;
    TreeNode* build (vector<int>& preorder, int& idx, int l, int r)
    {
        if(l>r) return NULL;
        TreeNode* root = new TreeNode(preorder[idx]);
        int inorderIdx = m[preorder[idx]];
        idx++;
        root->left = build(preorder, idx, l, inorderIdx-1) ;
        root->right = build(preorder, idx, inorderIdx+1, r) ;
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) 
    {
       for(int i=0; i<inorder.size(); i++) m[inorder[i]] = i;
       int idx = 0;
       return build(preorder, idx, 0, inorder.size()-1);
    }
};
// TC:- O(n)
// SC:- O(h)