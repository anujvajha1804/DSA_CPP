class Solution {
public:
    bool helper (int val, int par, unordered_map<int, vector<int>>& m, unordered_set<int>& s)
    {
        s.insert(val);
        for(int n: m[val])
        {
            if(s.find(n)!=s.end()) 
            {
                if(n!=par) return false;
            }
            else 
            {
                if(!helper(n,val,m,s)) return false;
            }
        }
        return true;
    }
    bool validTree(int n, vector<vector<int>>& edges) 
    {
        unordered_map<int, vector<int>> m;

        for(int i=0; i<edges.size(); i++)
        {
            m[edges[i][0]].push_back(edges[i][1]);
            m[edges[i][1]].push_back(edges[i][0]);
        }

        unordered_set<int> s;
        if(!helper(0,-1,m,s)) return false;
        return s.size()==n;

    }
};
// TC:- O(V+E)
// SC:- O(V+E)