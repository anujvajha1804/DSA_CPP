class Twitter {
public:
    int timestamp = 0;

    unordered_map<int,unordered_set<int>> m;
    unordered_map<int, vector<pair<int, int>>>n;

    void postTweet(int userId, int tweetId) 
    {
        n[userId].push_back({timestamp, tweetId});   
        timestamp++;
    }
    
    vector<int> getNewsFeed(int userId) 
    {
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        vector<int> ans;
        for(auto p: n[userId]) 
        {
            pq.push(p);
            if(pq.size()>10) pq.pop();
        }

        for(int i: m[userId])
        {
            for(auto p: n[i])
            {
                pq.push(p);
                if(pq.size()>10) pq.pop();
            }
        }

        while(!pq.empty())
        {
            ans.push_back(pq.top().second);
            pq.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans; 
    }
    
    void follow(int followerId, int followeeId) 
    {
        m[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) 
    {
        m[followerId].erase(followeeId);
    }
};
// TC:- O(Tlog10 + tlog10 + 10log10) T = no. of tweets posted by the user, t = no. of tweets posted by all the people the user follows
// SC:- O(U+F+T) U = no. of users, F = no. of follow relationships, T = no. of tweets
