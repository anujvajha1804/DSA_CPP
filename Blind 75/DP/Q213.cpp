class Solution {
public:
    int helper (vector<int>& nums, int s, int e)
    {
        int n = nums.size();
        if(n==1) return nums[0];
        
        int curr1 =0, curr2 =0, maxProfit =0;
        for(int i=s; i<=e; i++)
        {
            maxProfit = max(curr2+nums[i], curr1);
            curr2 = curr1;
            curr1 = maxProfit;
        }
        return curr1;
    }
    int rob(vector<int>& nums) 
    {
        int n = nums.size();
        int a = helper(nums, 0, n-2);
        int b = helper(nums, 1, n-1);
        return max(a,b);
    }
};
// TC:- O(n)
// SC:- O(1)