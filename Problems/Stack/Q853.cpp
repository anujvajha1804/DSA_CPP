class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) 
    {
        int n = position.size();

        vector<pair<int,int>> cars;
        vector<double> time;
        stack<double> s;
        
        for(int i=0; i<n; i++) 
        {
            cars.push_back({position[i], speed[i]});
        }
        sort(cars.rbegin(), cars.rend());

        for(int i=0; i<n; i++) 
        {
            time.push_back(double(target-cars[i].first)/double(cars[i].second));
        }

        s.push(time[0]);
        for(int i=1; i<n; i++)
        {
            if(time[i] > s.top()) s.push({time[i]});
        }   
        return s.size();
    }
};
// TC:- O(nlogn)
// SC:- O(n)