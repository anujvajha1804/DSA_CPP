class Solution {
public:
    int coinChange(vector<int>& coins, int amount) 
    {
        vector<int> dp(amount+1, amount+1);

        dp[0] = 0;
        for(int i=1; i<=amount; i++)
        {
            for(int j: coins)
            {
                if(i>=j) dp[i] = min(dp[i], 1+dp[i-j]);
            }
        }
        if(dp[amount]!=amount+1) return dp[amount];
        return -1;
    }
};
// TC:- O(amount*coins.size())
// SC:- O(amount)