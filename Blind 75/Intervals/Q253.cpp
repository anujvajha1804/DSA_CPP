/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) 
    {
        int n = intervals.size();
        if(n == 0) return 0;

        sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b) 
        {
            return a.start < b.start;
        });

        priority_queue<int, vector<int>, greater<int>> mh;

        int ans = 0;

        for(int i = 0; i < n; i++)
        {
            if(!mh.empty() && mh.top() <= intervals[i].start) mh.pop();
            mh.push(intervals[i].end);
            ans = max(ans, (int)mh.size());
        }
        return ans;
    }
};
// TC:- O(nlogn)
// SC:- O(n)
