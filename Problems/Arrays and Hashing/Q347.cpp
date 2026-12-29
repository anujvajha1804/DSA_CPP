class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        unordered_map<int, int> m;
        for(int i: nums) m[i]++; // TC:- O(n)

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

        for(auto& x: m) // O(nlogk)
        {
            pq.push({x.second, x.first});

            if(pq.size()>k) pq.pop();
        }

        vector<int> ans;

        while(!pq.empty()) // O(klogk)
        {
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;
    }
};

// TC:- O(nlogk)
// SC:- O(n)