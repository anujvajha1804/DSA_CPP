class Solution {
public:
    bool helper(int x, unordered_map<int, vector<int>>& m, unordered_set<int>& s, unordered_set<int>& done, vector<int>& ans)
    {
        if(done.find(x) != done.end()) return true;

        if(s.find(x) != s.end()) return false;

        s.insert(x);

        for(int i : m[x])
        {
            if(!helper(i, m, s, done, ans)) return false;
        }

        s.erase(x);
        done.insert(x);
        ans.push_back(x);

        return true;
    }

    vector<int> findOrder(int n, vector<vector<int>>& pq) 
    {
        unordered_map<int, vector<int>> m;
        vector<int> ans;
        unordered_set<int> s;
        unordered_set<int> done;

        for(int i = 0; i < pq.size(); i++)
        {
            m[pq[i][0]].push_back(pq[i][1]);
        }

        for(int i = 0; i < n; i++)
        {
            if(!helper(i, m, s, done, ans))
                return {};
        }

        return ans;
    }
};
// TC:- O(V+E)
// SC:- O(V+E)