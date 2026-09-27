class Solution {
public:
    void helper(int tar, vector<int>& temp, vector<vector<int>>& ans, vector<int>& cand, int i)
    {
        if(tar < 0 || i == cand.size()) return;

        if(tar == 0)
        {
            ans.push_back(temp);
            return;
        }

        temp.push_back(cand[i]);
        helper(tar - cand[i], temp, ans, cand, i);
        temp.pop_back();
        helper(tar, temp, ans, cand, i + 1);
    }
    vector<vector<int>> combinationSum(vector<int>& cand, int target) 
    {
        vector<int> temp;
        vector<vector<int>> ans;
        int i=0;
        helper(target, temp, ans, cand, i);

        return ans;
    }
};
