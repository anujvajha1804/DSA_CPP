class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) 
    {
        queue<TreeNode*> q;
        vector<vector<int>> finalAns;

        if(root) q.push(root);
        while(!q.empty())
        {
            int n = q.size();
            vector<int> ans;
            for(int i=0; i<n; i++)
            {
                TreeNode* temp = q.front();
                q.pop();
                if(temp) ans.push_back(temp->val);
                if(temp->left) q.push(temp->left);
                if(temp->right) q.push(temp->right);
            }
            finalAns.push_back(ans);
        }
        return finalAns;
    }
};
// TC:- O(n)
// SC:- O(n)