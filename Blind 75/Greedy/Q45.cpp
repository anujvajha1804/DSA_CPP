class Solution {
public:
    int jump(vector<int>& nums) 
    {
        int n = nums.size();
        int l=0, r=0, res=0;

        while(r<n-1)
        {
            int farthest = INT_MIN;
            for(int i=l; i<=r; i++) farthest = max(farthest, i+nums[i]);
            res+=1;
            l = r+1;
            r = farthest;
        }
        return res;
    }
};
// TC:- O(n)
// SC:- O(1)