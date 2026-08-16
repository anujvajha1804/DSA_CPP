class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) 
    {
        int n = intervals.size();
        vector<vector<int>> res;

        sort(intervals.begin(), intervals.end());

        for(int i=0; i<n-1; i++)
        {
            if(intervals[i][1] < intervals[i+1][0])
            {
                res.push_back(intervals[i]);
            }
            else 
            {
                int a = min(intervals[i][0], intervals[i+1][0]);
                int b = max(intervals[i][1], intervals[i+1][1]);
                vector<int> temp = {a,b};
                intervals[i+1] = temp;
            }
        }
        res.push_back(intervals[n-1]);
        return res;
    }
};
// TC:- O(nlogn)
// SC:- O(n)