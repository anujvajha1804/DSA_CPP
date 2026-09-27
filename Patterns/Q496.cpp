class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) 
    {
       stack<int> s;
       s.push(nums2[0]); 
       vector<int> ans;
       unordered_map<int, int> m;

        for(int i=1; i<nums2.size(); i++)
        {
            while(!s.empty() && nums2[i]>s.top())
            {
                m[s.top()] = nums2[i];
                s.pop();
            }
            s.push(nums2[i]);
        }

        while(!s.empty())
        {
            m[s.top()] = -1;
            s.pop();
        }

        for(int i: nums1)
        {
            ans.push_back(m[i]);
        }

        return ans;
        
    }
};
// TC:- O(n)
// SC:- O(n)