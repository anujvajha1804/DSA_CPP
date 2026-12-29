class MinStack {
public:
    stack<pair<int,int>> s;
    void push(int value) 
    {
       if(s.empty()) s.push({value, value});
       else s.push({value, min(value, s.top().second)}) ;
    }
    
    void pop() 
    {
        s.pop();
    }
    
    int top() 
    {
        return s.top().first;
    }
    
    int getMin() 
    {
        return s.top().second;
    }
};
// TC:- O(1)
// SC:- O(n)