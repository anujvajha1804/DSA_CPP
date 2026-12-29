class Solution {
public:
    int missingNumber(vector<int>& nums) 
    {
        int ans = 0;
        for(int i: nums) ans = ans^i;
        for(int i=0; i<=nums.size(); i++) ans = ans^i;

        return ans;
    }
};
// TC:- O(n)
// SC:- O(1)