
bool isValid(string str) 
{
    stack<char> s;

    for(char ch : str)
    {
        if(ch == '(' || ch == '[' || ch == '{')
        {
            s.push(ch);
        }
        else
        {
            if(s.empty())
                return false;

            if(ch == ')' && s.top() != '(')
                return false;

            if(ch == ']' && s.top() != '[')
                return false;

            if(ch == '}' && s.top() != '{')
                return false;

            s.pop();
        }
    }

    return s.empty();
}
// TC:- O(n)
// SC:- O(n)