class Solution {
public:
    bool isPalindrome(string s) 
    {
        int n = s.length();
        int l=0, r=(n-1);

        while(l<r)
        {
            char a = s[l], b = s[r];
            if(!isalnum(a)) 
            {
                l++;
                continue;
            }
            if(!isalnum(b)) 
            {
                r--;
                continue;
            }
            if(tolower(a)!=tolower(b)) return false;
            l++, r--;
        }
        return true;
    }
};
// TC:- O(n)
// SC:- O(1)