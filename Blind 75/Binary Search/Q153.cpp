class Solution {
public:
    int findMin(vector<int>& nums) 
    {
        int n = nums.size();
        int s = 0, e = n-1, minEl = INT_MAX;

        while(s<=e)
        {
            int m = s+(e-s)/2;
            minEl = min(minEl, nums[m]);

            if(nums[s]<=nums[m])
            {
                minEl = min(minEl, nums[s]);
                s = m+1;
            }
            else
            {
                minEl = min(minEl, nums[m+1]);
                e = m-1;
            }
        }
        return minEl;
    }
};
// TC:- O(logn)
// SC:- O(1)