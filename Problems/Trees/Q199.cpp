class Solution {
public:
    vector<int> rightSideView(TreeNode* root) 
    {
        queue<TreeNode*> q;
        vector<int> ans;

        if(root)
        {
            q.push(root);
            ans.push_back(root->val);
        }

        while(!q.empty())
        {
            int n = q.size();
            int y = INT_MAX;
            for(int i=0; i<n; i++)
            {
                TreeNode* temp = q.front();
                q.pop();
                if(temp->left) 
                {
                    q.push(temp->left);
                    y = temp->left->val;
                }
                if(temp->right) 
                {
                    q.push(temp->right);
                    y = temp->right->val;
                }
            }
            if(y!=INT_MAX) ans.push_back(y);
        }
        return ans;
    }
};

// TC:- O(N)
// SC:- O(N)