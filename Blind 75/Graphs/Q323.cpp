class Solution {
public:
    void helper (int val, unordered_set<int>& s, unordered_map<int, vector<int>>& m)
    {
        if(s.find(val)!=s.end()) return;
        if(m.find(val)==m.end()) return;
        s.insert(val);
        for(int n: m[val])
        {
            helper(n,s,m);
        }
        return;
    }
    int countComponents(int n, vector<vector<int>>& edges) 
    {
        unordered_map<int, vector<int>> m;
        int c=0;
        for(int i=0; i<edges.size(); i++)
        {
            m[edges[i][0]].push_back(edges[i][1]);
            m[edges[i][1]].push_back(edges[i][0]);
        }

        unordered_set<int> s;
        for(int i=0; i<n; i++)
        {
            if(s.find(i)==s.end())
            {
                c++;
                helper(i,s,m);
            }
        }
        return c;
    }
};
// TC:- O(V+E)
// SC:- O(V+E)