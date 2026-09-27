class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) 
    {
        priority_queue<int, vector<int>> pq;
        for(int i: nums) pq.push(i);

        int c = 0, ans = 0;

        while(!pq.empty() && c<k)
        {
            ans = pq.top();
            pq.pop();
            c++;
        }
        return ans;
    }
};
// TC:- O(nlogn)
// SC:- O(n)