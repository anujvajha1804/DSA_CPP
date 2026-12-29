class Solution {
public:
    int characterReplacement(string s, int k) 
    {
        int n = s.size(), l=0, r=0, maxFreq = INT_MIN, maxSize = 0;
        unordered_map<char,int>m;
        
        while(r<n)
        {
            m[s[r]]++;
            maxFreq = max(maxFreq, m[s[r]]);
            while((r-l+1)-maxFreq>k) 
            {
                m[s[l]]--;
                if(m[s[l]]==0) m.erase(s[l]);
                l++;
            }
            maxSize = max(maxSize, r-l+1);
            r++;
        }
        return maxSize;
    }

};
// TC:- O(n)
// SC:- O(1)