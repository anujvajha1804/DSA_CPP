class Solution {
public:
    int lengthOfLongestSubstring(string str) 
    {
        int n = str.length();
        int l=0, r=0;
        unordered_set<char> s;
        int maxSize = 0;

        while(r<n)
        {
            while (s.find(str[r])!=s.end())
            {
                maxSize = max(maxSize, (int)s.size());
                s.erase(str[l]);
                l++;
            }
            s.insert(str[r]);
            r++;
        }
        maxSize = max(maxSize, (int)s.size());
        return maxSize;
    }
};
// TC:- O(n)
// SC:- O(n)