class Solution {
public:
    bool checkInclusion(string s1, string s2) 
    {
        int m = s1.size(), n = s2.size(), l=0, r=0;
        if(m>n) return false;

        unordered_map<char, int> p; 
        unordered_map<char, int> q;

        for(char c: s1) p[c]++;

        while(r<n)
        {
            q[s2[r]]++;
            r++;
            if(r-l == m) 
            {
                if(p==q) return true; // O(k) for every iteration
                q[s2[l]]--;
                if(q[s2[l]]==0) q.erase(s2[l]);
                l++;
            } 
        }
        return false;
    }
};
// TC:- O(m + nk)
// SC:- O(k) k = no. of unique characters