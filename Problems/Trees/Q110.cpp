// class Solution {
// public:
//     int height(TreeNode* root) 
//     {
//         if(root==NULL) return -1;
//         int l = height(root->left);
//         int r = height(root->right);
//         return 1 + max(l,r);
//     }
//     bool isBalanced(TreeNode* root) 
//     {
//         if(root == NULL) return true; 
//         bool l =  isBalanced(root->left);
//         bool r =  isBalanced(root->right);
//         return (abs(height(root->left) - height(root->right)) <=1) && l && r;
//     }
// }; 
// TC:- O(n^2)
// SC:- O(h)

class Solution {
public:
    bool ans = true;
    int height(TreeNode* root) 
    {
        if(root==NULL) return -1;
        int l = height(root->left);
        int r = height(root->right);

        if(abs(l-r)>1) ans = false;
        return 1 + max(l,r);
    }
    bool isBalanced(TreeNode* root) 
    {
       height(root);
       return ans;
    }
};
// TC:- O(n)
// SC:- O(h)