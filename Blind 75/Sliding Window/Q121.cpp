class Solution {
public:
    int maxProfit(vector<int>& prices) 
    {
        int b=0, s=1, n = prices.size(), mp = 0;

        while(s<n)
        {
            if(prices[b]>prices[s]) b = s;
            else 
            {
                mp = max(mp, prices[s]-prices[b]);
            }
            s++;
        }
        return mp;
    }
};
// TC:- O(n)
// SC:- O(1)