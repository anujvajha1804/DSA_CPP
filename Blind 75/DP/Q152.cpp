class Solution {
public:
    int maxProduct(vector<int>& nums) 
    {
        int n = nums.size(), maxP = nums[0], minP = nums[0], ans = nums[0];

        for(int i=1; i<n; i++)
        {
            int oldMaxP = maxP, oldMinP = minP;
            maxP = max(max(nums[i], oldMaxP*nums[i]), oldMinP*nums[i]);
            minP = min(min(nums[i], oldMinP*nums[i]), oldMaxP*nums[i]);
            ans = max(ans, maxP);   
        }
        return ans;
    }
};
// TC:- O(n)
// SC:- O(1)