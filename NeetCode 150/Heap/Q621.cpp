class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) 
    {
        unordered_map<char, int> m;
        priority_queue<int> pq;
        queue<pair<int,int>> q;

        int ans = 0, t=0;

        for(char c: tasks) m[c]++;
        for(auto&x : m) pq.push(x.second);

        while(!pq.empty() || !q.empty())
        {
            t++;
            if(!pq.empty())
            {
                int freq = pq.top();
                pq.pop();
                freq--;
                if(freq!=0) q.push({t+n, freq});
            }
            if(!q.empty() && t == q.front().first) 
            {
                pq.push(q.front().second);
                q.pop();
            }

        }
        return t;
    }
};
// TC:- O(total no. of tasks)
// SC:- O(1)