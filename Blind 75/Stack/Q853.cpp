class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) 
    {
        int n = speed.size();
        vector<vector<int>> temp(n, vector<int>(2));
        vector<double> time(n,0);
        stack<double> s;

        for(int i=0; i<n; i++)
        {
            temp[i] = {position[i], speed[i]};
        }

        sort(temp.begin(), temp.end());

        for(int i=0; i<n; i++)
        {
            time[i] = (double)(target - temp[i][0]) / temp[i][1];
        }

        s.push(time[n-1]);
        for(int i=n-2; i>=0; i--)
        {
            if(time[i]>s.top()) s.push(time[i]);
        }
        return s.size();
        
    }
};
// TC:- O(nlogn)
// SC:- O(n)