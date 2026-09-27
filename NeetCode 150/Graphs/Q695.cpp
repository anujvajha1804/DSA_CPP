class Solution {
public:
    void helper (vector<vector<int>>& grid, int m, int n, int i, int j, int& ans, vector<vector<bool>>& vis)
    {
        if(i<0 || i>=m || j<0 || j>=n || grid[i][j]==0 || vis[i][j] == true) return;

        if(grid[i][j]==1) ans++;
        vis[i][j] = true;

        helper(grid, m, n, i, j-1, ans, vis);
        helper(grid, m, n, i, j+1, ans, vis);
        helper(grid, m, n, i-1, j, ans, vis);
        helper(grid, m, n, i+1, j, ans, vis);

    }
    int maxAreaOfIsland(vector<vector<int>>& grid) 
    {
        int m = grid.size(), n = grid[0].size(), ans = 0, maxAns = 0;
        vector<vector<bool>> vis(m, vector<bool>(n, false));

        for(int i=0; i<m; i++)
        {
            for(int j=0; j<n; j++)
            {
                helper(grid, m, n, i, j, ans, vis);
                maxAns = max(maxAns, ans);
                ans = 0;
            }
        }

        return maxAns;
    }
};
// TC:- O(m*n)
// SC:- O(m*n)