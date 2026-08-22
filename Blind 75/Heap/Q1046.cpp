class Solution {
public:
    int lastStoneWeight(vector<int>& stones) 
    {
        priority_queue<int, vector<int>> pq;

        for(int i: stones) pq.push(i);
        while(pq.size()>1)
        {
            int a = pq.top();
            pq.pop();

            int b = pq.top();
            pq.pop();
            if(a>b) pq.push(a-b);
        }
        if(!pq.empty()) return pq.top();
        return 0;
    }
};
// TC:- O(nlogn)
// SC:- O(n)