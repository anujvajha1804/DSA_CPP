class Solution {
public:
    float dist (int x, int y)
    {
        long long x_square = x*x, y_square = y*y;
        return sqrt(x_square + y_square);
    }
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) 
    {
        int n = points.size(), c=0;
        priority_queue<pair<double, int>,
               vector<pair<double, int>>,
               greater<pair<double, int>>> pq;

        for(int i=0; i<n; i++)
        {
            pq.push({dist(points[i][0], points[i][1]), i});
        }

        vector<vector<int>> ans;

        while (c < k)
        {
            auto p = pq.top();
            pq.pop();
            ans.push_back({points[p.second][0], points[p.second][1]});
            c++;
        }

        return ans;

    }
};
// TC:- O(nlogn)
// SC:- O(n)