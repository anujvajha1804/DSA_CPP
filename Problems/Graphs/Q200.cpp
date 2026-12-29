class Solution {
public:
    void dfs (vector<vector<char>>& grid, vector<vector<bool>>& vis, int i, int j, int m, int n)
    {
        if(i<0 || j<0 || i>=m || j>=n || vis[i][j] || grid[i][j]!='1') return;
        
        vis[i][j] = true;
        dfs(grid, vis, i+1, j, m,n);
        dfs(grid, vis, i-1, j, m,n);
        dfs(grid, vis, i, j+1, m,n);
        dfs(grid, vis, i, j-1, m,n);
    }
    int numIslands(vector<vector<char>>& grid) 
    {
        int m = grid.size(), n = grid[0].size(), islands=0;
        vector<vector<bool>> vis(m, vector<bool>(n,false));
        for(int i=0; i<m; i++)
        {
            for(int j=0; j<n; j++)
            {
                if(grid[i][j]=='1' && !vis[i][j])
                {
                    dfs(grid, vis, i,j,m,n);
                    islands++;
                }
            }
        }
        return islands;
    }
};
// TC:- O(m*n)
// SC:- O(m*n)