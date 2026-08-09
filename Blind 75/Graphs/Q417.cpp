class Solution {
public:

    void helper(vector<vector<int>>& heights,vector<vector<bool>>& vis, int i, int j, int m, int n)
    {
        if(i < 0 || j < 0 || i >= m || j >= n || vis[i][j]) return;

        vis[i][j] = true;

        if(i + 1 < m && heights[i + 1][j] >= heights[i][j]) helper(heights, vis, i + 1, j, m, n);

        if(i - 1 >= 0 && heights[i - 1][j] >= heights[i][j]) helper(heights, vis, i - 1, j, m, n);

        if(j + 1 < n && heights[i][j + 1] >= heights[i][j]) helper(heights, vis, i, j + 1, m, n);

        if(j - 1 >= 0 && heights[i][j - 1] >= heights[i][j]) helper(heights, vis, i, j - 1, m, n);
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights)
    {
        int m = heights.size();
        int n = heights[0].size();

        vector<vector<bool>> pacific(m, vector<bool>(n, false));
        vector<vector<bool>> atlantic(m, vector<bool>(n, false));

        for(int j = 0; j < n; j++) helper(heights, pacific, 0, j, m, n);

        for(int i = 0; i < m; i++) helper(heights, pacific, i, 0, m, n);

        for(int j = 0; j < n; j++) helper(heights, atlantic, m - 1, j, m, n);

        for(int i = 0; i < m; i++) helper(heights, atlantic, i, n - 1, m, n);

        vector<vector<int>> ans;

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(pacific[i][j] && atlantic[i][j]) ans.push_back({i, j});
            }
        }

        return ans;
    }
};
// TC :- O(m*n)
// SC :- O(m*n)