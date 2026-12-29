class Solution {
public:
    void helper (vector<int>& temp, int idx, int n, vector<vector<int>>& ans, vector<int>& nums)
    {
        if(idx==n)
        {
            ans.push_back(temp);
            return;
        }
        temp.push_back(nums[idx]);
        helper(temp, idx+1, n, ans, nums);
        temp.pop_back();
        helper(temp, idx+1, n, ans, nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) 
    {
        vector<int> temp;
        vector<vector<int>> ans;
        
        int idx = 0, n = nums.size();
        helper(temp, idx, n, ans, nums);

        return ans;
    }
};
// TC:- O(n*2^n)
// SC:- O(n*2^n)