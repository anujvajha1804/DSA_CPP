class Solution {
public:
    int find (int u, vector<int>& par)
    {
        if(par[u] == u) return u;

        return find(par[u], par);
        
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) 
    {
        int n = edges.size();
        vector<int> par(n+1);

        for(int i=1; i<=n; i++) par[i] = i;

        for(int i=0; i<n; i++)
        {
            int u = edges[i][0], v = edges[i][1];

            if(find(u, par)==find(v, par)) return {u,v};
            else 
            {
                par[find(v, par)] = find(u, par);
            }
        }
        return {};
    }
};