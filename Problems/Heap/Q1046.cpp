class Solution {
public:
    int lastStoneWeight(vector<int>& stones) 
    {
        priority_queue<int> pq;

        for(int i: stones) pq.push(i);

        while(pq.size()>1)
        {
            int x = pq.top();
            pq.pop();
            int y = pq.top();
            pq.pop();
            
            if(x>y) pq.push(x-y);
            else if(x<y) pq.push(y-x);
        }

        if(!pq.empty()) return pq.top();
        else return 0;
    }
};
// TC:- O(nlogn)
// SC:- O(n)