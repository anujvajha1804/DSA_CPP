class Solution {
public:
    int distance (int x, int y)
    {
        int dist = x*x + y*y;
        return dist;
    }
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) 
    {
        int n = points.size();
        priority_queue<pair<int,int>> pq;

        for(int i=0; i<n; i++)
        {
            pq.push( {distance(points[i][0], points[i][1]), i} );
            if(pq.size()>k) pq.pop();
        }

        int c = 0;
        vector<vector<int>> ans;
        while(!pq.empty() && c<k)
        {
            ans.push_back(points[pq.top().second]);
            pq.pop();
            c++;
        }
        return ans;
    }
};
// TC:- O(nlogk)
// SC:- O(k)