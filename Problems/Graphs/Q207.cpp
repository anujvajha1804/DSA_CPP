class Solution {
public:
    bool helper (int val, unordered_map<int, vector<int>>& m, unordered_set<int>& s)
    {
        if(s.find(val)!=s.end()) return false;
        if(m.find(val)==m.end() || m[val].size()==0) return true; 

        s.insert(val);
        for(int n: m[val])
        {
            if(!helper(n, m,s)) return false;
        }

        s.erase(val);
        m[val] = {};
        return true;
    }
    bool canFinish(int numCourses, vector<vector<int>>& pq) 
    {
        int n = pq.size();
        unordered_map<int, vector<int>> m;
        for(int i=0; i<n; i++) // O(E)
        {
            m[pq[i][0]].push_back(pq[i][1]);
        }

        for(int i=0; i<numCourses; i++)
        {
            unordered_set<int> s;
            if(!helper(i,m,s)) return false;
        }
        return true;
    }
};

// TC:- O(V+E)
// SC:- O(V+E)