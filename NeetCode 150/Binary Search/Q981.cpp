class TimeMap {
public:
    unordered_map<string, vector<pair<string,int>>> m;
    // TimeMap() {
        
    // }
    
    void set(string key, string value, int timestamp) 
    {
        m[key].push_back({value, timestamp});
    }
    
    string get(string key, int timestamp) 
    {
        auto& x = m[key];
        int s = 0, e = (int)x.size() - 1;
        string ans = "";

        while(s<=e)
        {
            int m = s+(e-s)/2;
            if(x[m].second <= timestamp)
            {
                ans = x[m].first;
                s = m+1;
            }
            else e = m-1;
        }
        return ans;
    }
};
// TC:- O(logk) k = no. of elements in the vector for a particular key
// SC:- O(N) N = total no. of set calls