class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) 
    {
        int m = grid.size(), n = grid[0].size(), ans = 0, fresh = 0;
        queue<pair<int,int>> q;

        for(int i=0; i<m; i++)
        {
            for(int j=0; j<n; j++)
            {
                if(grid[i][j]==2)
                {
                    q.push({i,j});
                }
                if(grid[i][j]==1) fresh++;
            }
        }

        while(!q.empty())
        {
            int k = q.size();
            bool rotten = false;
            while(k>0)
            {
                int a = q.front().first, b = q.front().second;
                q.pop();
               
                if(a-1>=0 && grid[a-1][b] == 1)
                {
                    grid[a-1][b] = 2;
                    q.push({a-1,b});
                    fresh--;
                    rotten = true;
                }

                if(a+1<m && grid[a+1][b] == 1)
                {
                    grid[a+1][b] = 2;
                    q.push({a+1,b});
                    fresh--;
                    rotten = true;
                }

                if(b-1>=0 && grid[a][b-1] == 1)
                {
                    grid[a][b-1] = 2;
                    q.push({a,b-1});
                    fresh--;
                    rotten = true;
                }

                if(b+1<n && grid[a][b+1] == 1)
                {
                    grid[a][b+1] = 2;
                    q.push({a,b+1});
                    fresh--;
                    rotten = true;
                }
                k--;
            } 
            if(rotten) ans++; 
        }
        return fresh == 0 ? ans : -1;
    }
};
// TC:- O(m*n)
// SC:- O(m*n)