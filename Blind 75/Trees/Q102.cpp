class Solution {
public:
    vector<vector<int>> ans;
    void traversal (TreeNode* root)
    {
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty())
        {
            int n = q.size();
            vector<int> temp;
            for(int i=0; i<n; i++)
            {
                TreeNode* t = q.front();
                q.pop();
                if(t==NULL) return;
                temp.push_back(t->val);
                if(t->left) q.push(t->left);
                if(t->right) q.push(t->right);
                
            }
            ans.push_back(temp);
        }
    }
    vector<vector<int>> levelOrder(TreeNode* root) 
    {
        traversal(root);
        return ans;
    }
};
// TC:- O(n)
// SC:- O(n)