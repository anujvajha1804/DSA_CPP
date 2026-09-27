class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        unordered_set<int> s;
        int ans = 0;
        for(int i: nums) s.insert(i);

        for(int i: s)
        {
            if(s.find(i-1)==s.end() && s.find(i+1)==s.end())
            {
                ans = max(ans, 1);
            }
            else if(s.find(i-1)==s.end() && s.find(i+1)!=s.end())
            {
                int c = 0;
                while(s.find(i+1)!=s.end())
                {
                    c++;
                    i++;
                }
                ans = max(ans, c+1);
            }
        }
        return ans;
    }
};
// TC:- O(n)
// SC:- O(n)