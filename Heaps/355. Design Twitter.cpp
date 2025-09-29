class Twitter {
public:
    unordered_map<int, vector<pair<int,int>>> tweets;
    unordered_map<int,unordered_set<int>> followers;
    int time;

    Twitter() {
        time=0;
    }
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({time,tweetId});
        time++;
    }
    
    vector<int> getNewsFeed(int userId) 
    {
        priority_queue<pair<int,int>,vector<pair<int,int>>,less<pair<int,int>>>pq;

        for(auto it:tweets[userId])
            pq.push(it);

        for(auto it:followers[userId])
        {
            for(auto f:tweets[it])
                pq.push(f);
        }

        vector<int> ans;
        int count=0;
        while(!pq.empty() && count<10)
        {
            auto lol=pq.top();
            ans.push_back(lol.second);//only pushing tweetId of each post
            pq.pop();
            count++;
        }
        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        if(followerId!=followeeId)
            followers[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        if(followerId!=followeeId)
            followers[followerId].erase(followeeId);
    }
};