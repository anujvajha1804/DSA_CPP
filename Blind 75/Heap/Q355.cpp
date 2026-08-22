class Twitter {
public:
    unordered_map<int, vector<pair<int, int>>> userTweets;
    unordered_map<int, unordered_set<int>> follows;
    int c = 1;

    void postTweet(int userId, int tweetId) 
    {
        userTweets[userId].push_back({c++, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) // TC:- O(total no. of tweets)  
    {
        vector<int> ans;

        priority_queue<pair<int, int>,vector<pair<int, int>>,greater<pair<int, int>>> pq;

        for (auto& tweet : userTweets[userId])
        {
            pq.push(tweet);

            if (pq.size() > 10) pq.pop();
        }
        for (int followeeId : follows[userId])
        {
            for (auto& tweet : userTweets[followeeId])
            {
                pq.push(tweet);

                if (pq.size() > 10) pq.pop();
            }
        }
        while (!pq.empty())
        {
            ans.push_back(pq.top().second);
            pq.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
    
    void follow(int followerId, int followeeId) 
    {
        follows[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) 
    {
        follows[followerId].erase(followeeId);
    }
};
// REST ALL TC AND SC ARE O(1)
