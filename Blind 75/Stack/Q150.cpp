class Solution {
public:
    int evalRPN(vector<string>& tokens) 
    {
        int n = tokens.size();
        stack<int> s;
        int a=0, b=0;
        for(int i=0; i<n; i++)
        {
            if(tokens[i] == "+")
            {
                if(!s.empty()) a = s.top();
                s.pop();

                if(!s.empty()) b = s.top();
                s.pop();

                s.push(a+b);

            }
            else if (tokens[i] == "-")
            {
                if(!s.empty()) a = s.top();
                s.pop();

                if(!s.empty()) b = s.top();
                s.pop();

                s.push(b-a);
            }
            else if (tokens[i] == "*")
            {
                if(!s.empty()) a = s.top();
                s.pop();

                if(!s.empty()) b = s.top();
                s.pop();

                s.push(a*b);
            }
            else if(tokens[i] == "/")
            {
                if(!s.empty()) a = s.top();
                s.pop();

                if(!s.empty()) b = s.top();
                s.pop();

                s.push(b/a);
            }
            else s.push(stoi(tokens[i]));
        }
        return s.top();
    }
};