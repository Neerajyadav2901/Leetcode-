class Twitter {
public:
     unordered_map<int, vector<pair<int,int>>> tweets;
     unordered_map<int, unordered_set<int>> following;
     int time = 0;

    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({time++,tweetId});
       
        
    }
    
    vector<int> getNewsFeed(int userId) {
        vector<int>ans;
        priority_queue<vector<int>, vector<vector<int>>, less<vector<int>>>pq;
        if(!tweets[userId].empty()){
            int i = tweets[userId].size()-1;
            pq.push({
                tweets[userId][i].first,userId,i
            });

        }
        for(int followee : following[userId]){
            if(!tweets[followee].empty()){
                int i = tweets[followee].size() - 1;
                
                pq.push({
                    tweets[followee][i].first,
                    followee,
                    i
                });

            }
        }
            while(!pq.empty() && ans.size() < 10){
                auto top = pq.top();
                pq.pop();
                int timestamp = top[0];
                int user = top[1];
                int index = top[2];
                ans.push_back(tweets[user][index].second);

                if(index > 0){
                    int previdx = index -1;
                    pq.push({
                        tweets[user][previdx].first,
                        user,previdx
                    });
                }
            }
           return ans;
        }
         
         
    
    
    void follow(int followerId, int followeeId) {
        if(followerId != followeeId){
            following[followerId].insert(followeeId);
        }
        
    }

    
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
        
    }
};

