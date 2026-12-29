class Solution {
public:
    int lengthOfLongestSubstring(string str) 
    {
        unordered_set<char> s;
        int l=0, r=0, n = str.size(), maxSize=INT_MIN;

        while(r<n)
        {
            while(s.find(str[r])!=s.end())
            {
                s.erase(str[l]);
                l++;
            }
            s.insert(str[r]);
            maxSize = max(maxSize, r-l+1);
            r++;
        }
        if(maxSize!=INT_MIN) return maxSize;
        else return 0;
    }
};
// TC:- O(n)
// SC:- O(n)