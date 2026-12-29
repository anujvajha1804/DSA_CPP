class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) 
    {
        int t = 0;
        priority_queue<pair<int, char>> pq;
        queue<pair<char, pair<int,int>>> q;
        unordered_map<char, int> m;

        for(char c: tasks) m[c]++; // O(n)
        for(auto& x: m) pq.push({x.second, x.first}); // O(klogk)

        while(!pq.empty() || !q.empty()) // O(nlogk)
        {
            t++;
            if(!pq.empty()) 
            {
                auto x = pq.top();
                pq.pop();
                x.first--;
                if(x.first) q.push({x.second, {t, x.first}});
            }
            if(!q.empty() && t - q.front().second.first >= n) 
            {
                pq.push({q.front().second.second, q.front().first});
                q.pop();
            }
        }

        return t;
    }
};
// TC:- O(total no. of tasks) O(nlogk + i) i = no. of idle intervals
// SC:- O(k) k = no. of distinct tasks