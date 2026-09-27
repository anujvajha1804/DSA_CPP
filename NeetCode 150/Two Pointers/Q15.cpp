class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) 
    {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<vector<int>>ans;
        for(int i=0; i<n; i++)
        {
            if(i>0 && nums[i]==nums[i-1]) continue;
            int l = i+1, r= n-1;
            while(l<r)
            {
                int tar = nums[i]+nums[l]+nums[r];
                if(tar==0)
                {
                    vector<int> temp = {nums[i], nums[l], nums[r]};
                    ans.push_back(temp);
                    l++, r--;
                    while(l<n && nums[l]==nums[l-1]) l++;
                }
                else if(tar>0) r--;
                else l++;
            } 
        }
        return ans;
    }
};
// TC:- O(n*n)
// SC:- O(1)