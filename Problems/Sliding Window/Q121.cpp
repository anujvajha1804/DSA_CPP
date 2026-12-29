class Solution {
public:
    int maxProfit(vector<int>& prices) 
    {
        int b = 0, s = 1, maxProfit = 0, n = prices.size();

        while (s<n) 
        {
            if(prices[s]<prices[b]) b = s;
            maxProfit = max(maxProfit, prices[s]-prices[b]);
            s++;
        }
        return maxProfit;
    }
};
// TC:- O(n)
// SC:- O(1)