class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temps) 
    {
        int n = temps.size();
        vector<int> ans(n,0);
        stack<pair<int,int>> s;

        s.push({temps[0], 0});
        for(int i=1; i<n; i++)
        {
            while(!s.empty() && temps[i]>s.top().first)
            {
                ans[s.top().second] = i - s.top().second;
                s.pop();
            }
            s.push({temps[i], i});
        }
        return ans;
    }
};
// TC :- O(n)
// SC:- O(n)