class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) 
    {
        priority_queue<int, vector<int>> pq;
        for(int i: nums) pq.push(i); // O(nlogn)
        int c = 0, ans = 0;
        while(!pq.empty() && c<k) // O(klogn)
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