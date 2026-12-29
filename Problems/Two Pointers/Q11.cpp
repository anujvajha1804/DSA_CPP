class Solution {
public:
    int maxArea(vector<int>& height) 
    {
        int n = height.size();
        int a=0, b=(n-1);
        int max_area = INT_MIN;
        while(a<b)
        {
            int length = b-a;
            int breadth = min(height[a], height[b]);
            int area = length*breadth;
            max_area = max(area, max_area);

            if(height[a]<height[b]) a++;
            else b--;

        }
        return max_area;
    }
};
// TC:- O(n)
// SC:- O(1)