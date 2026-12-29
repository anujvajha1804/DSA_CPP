class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) 
    {
        int n = intervals.size(), count = 0;

        sort(intervals.begin(), intervals.end(), [](vector<int>& a, vector<int>& b) 
        {
            return a[1] < b[1];
        }); // intervals with smaller ending point will end first there by not blocking future intervals

        vector<int> temp = intervals[0];

        for(int i=1; i<n; i++)
        {
            if(temp[1] > intervals[i][0])
            {
                count++;
            }
            else 
            {
                temp = intervals[i];
            }
        }

        return count;
    }
};
// TC:- O(nlogn)
// SC:- O(1)