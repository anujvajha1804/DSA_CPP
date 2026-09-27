class Solution {
public:
    int characterReplacement(string s, int k) 
    {
        unordered_map<char, int> m;

        int l = 0, r = 0, n = s.length();
        int maxFreq = 0;
        int ans = 0;

        while(r<n)
        {
            m[s[r]]++;
            maxFreq = max(maxFreq, m[s[r]]);
            while((r-l+1)-maxFreq>k)
            {
                m[s[l]]--;
                l++;
            }
            ans = max(ans, r-l+1);
            r++;
        }
        return ans;
    }

};
// TC:- O(n)
// SC:- O(1)