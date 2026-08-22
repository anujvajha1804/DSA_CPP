class Solution {
public:
    bool helper (vector<int>& piles, int h, int k)
    {
        long long  hrs = 0;
        for(int i=0; i<piles.size(); i++)
        {
            hrs+=(piles[i]+k-1)/k;
        }
        if(hrs<=h) return true;
        return false;
    }
    int minEatingSpeed(vector<int>& piles, int h) 
    {
        int n = piles.size(), end=0;

        for(int i: piles) end = max(end, i);

        int s=1, e=end, ans = end;
        while(s<=e)
        {
            int m = s+(e-s)/2;
            if(helper(piles, h, m))
            {
                ans = min(ans, m);
                e = m-1;
            }
            else 
            {
                s = m+1;
            }
        }
        return ans;
    }
};
// TC:- O(nlogm) n = no. of piles, m = max no. of bananas
// SC:- O(1)