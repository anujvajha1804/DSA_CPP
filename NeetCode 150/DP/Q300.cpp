class Solution {
public:
    int lengthOfLIS(vector<int>& nums) 
    {
        int n = nums.size(), maxAns = 0;
        vector<int> dp(n,1);

        if(n==1) return 1;

        for(int i=(n-2); i>=0; i--)
        {
            for(int j=(i+1); j<n; j++)
            {
                if(nums[j]>nums[i])
                {
                    dp[i] = max(dp[i], 1+dp[j]);
                }
                maxAns = max(maxAns, dp[i]);
            }
        }
        return maxAns;
    }
};
// TC:- O(n^2)
// SC:- O(n)