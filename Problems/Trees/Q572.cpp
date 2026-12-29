class Solution {
public:
    bool isSameTree(TreeNode* r1, TreeNode* r2)
    {
        if(r1==NULL && r2==NULL) return true;
        if(r1==NULL && r2!=NULL || r1!=NULL && r2==NULL ) return false;

        bool left = isSameTree(r1->left, r2->left);
        bool right = isSameTree(r1->right, r2->right);

        return r1->val == r2->val && left && right;
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) 
    {
        if(root==NULL && subRoot!=NULL) return false;
        if(subRoot==NULL && root!=NULL) return true;
        
        bool l = isSubtree(root->left, subRoot);
        bool r = isSubtree(root->right, subRoot);

        return l || r || isSameTree(root, subRoot);

    }
};
// TC:- O(m*n) m = no. of nodes in the main tree, n = no. of nodes in the sub tree
// SC:- O(h+k) h = height of the main tree, k = height of the subtree