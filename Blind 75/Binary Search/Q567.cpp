class Solution {
public:
    bool checkInclusion(string s1, string s2) 
    {
        int len1 = s1.length(), len2 = s2.length();
        if(len1>len2) return false;

        unordered_map<char, int> m;
        unordered_map<char, int> n;

        for(int i=0; i<len1; i++) m[s1[i]]++;

        int l=0, r=0;
        while(r<len2)
        {
            n[s2[r]]++;
            if((r-l+1)==len1 && m == n) return true;
            else if((r-l+1)==len1 && m!=n)
            {
                n[s2[l]]--;
                if(n[s2[l]]==0) n.erase(s2[l]);
                l++;
            }
            r++;
        }
        return false;

    }
};
// TC:- O(n)
// SC:- O(1)