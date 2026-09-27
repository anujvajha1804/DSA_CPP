class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) 
    {
        int n = nums.size();
        vector<int> ans(n, -1);
        stack<int> s;

        for(int i=0; i<2*n; i++)
        {
            int curr = i%n;

            while(!s.empty() && nums[curr]>nums[s.top()])
            {
                ans[s.top()] = nums[curr];
                s.pop();
            }

            if(i<n) s.push(i);
        }
        return ans;
    }
};

// TC:- O(n)
// SC:- O(n)