class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) 
    {
        int m = matrix.size(), n = matrix[0].size();

        int s = 0, e = m-1;

        while(s<=e)
        {
            int m = s+(e-s)/2;

            if(target < matrix[m][0]) e = m-1;
            else if(target > matrix[m][n-1]) s = m+1;
            else 
            {
                int st =0, ed = n-1;
                while(st<=ed)
                {
                    int mid = st+(ed-st)/2;
                    if(target==matrix[m][mid]) return true;
                    else if(target>matrix[m][mid]) st = mid+1;
                    else ed = mid-1;
                }
                return false;
            }
        }
        return false;
    }
};
// TC:- O(m*n)
// SC:- O(1)