class Solution {
public:
    vector<int> partitionLabels(string s) 
    {
        int n = s.length();
        int idx = 0, count=0;

        vector<int> ans;

        unordered_map<char, int> m;
        for(int i=0; i<n; i++)
        {
            m[s[i]] = i;
        }

        for(int i=0; i<n; i++)
        {
            idx = max(idx,m[s[i]]);
            count++;

            if(i == idx)
            {
                ans.push_back(count);
                count = 0, idx = 0;
            }

        }
        return ans;
    }
};
// TC:- O(n)
// SC:- O(1)