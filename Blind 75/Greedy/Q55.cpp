class Solution {
public:
    bool canJump(vector<int>& nums) 
    {
        int tar = nums.size() - 1;

        for (int i = nums.size() - 2; i >= 0; i--) 
        {
            if (nums[i] >= tar - i) 
            {
                tar = i;
            }
        }

        return tar == 0;
    }
};
// TC:- O(n)
// SC:- O(1)