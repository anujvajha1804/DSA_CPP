class KthLargest {
public:
    int k;
    vector<int> nums;
    priority_queue<int, vector<int>, greater<int>> pq;

    KthLargest(int k, vector<int>& nums) 
    {
        this->k = k;
        for(int i: nums) 
        {
            pq.push(i);
            if(pq.size() > k) pq.pop();
        }
    }
    int add(int val) 
    {
        pq.push(val);
        if(pq.size() > k) pq.pop();
        return pq.top();
    }
};
// TC:- O((n+m)logk) n = no. of elements in nums, m = total add calls
// SC:- O(k)