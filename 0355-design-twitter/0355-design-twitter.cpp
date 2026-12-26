class Twitter {
    int timer = 0;
    unordered_map<int, vector<pair<int,int>>> tweets; // user -> (time, tweetId)
    unordered_map<int, unordered_set<int>> follows;
public:
    Twitter() {}

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timer++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        vector<int> users(follows[userId].begin(), follows[userId].end());
        users.push_back(userId);
        // max-heap of (time, tweetId, user, index)
        priority_queue<tuple<int,int,int,int>> pq;
        for (int u : users) {
            auto it = tweets.find(u);
            if (it == tweets.end() || it->second.empty()) continue;
            int idx = (int)it->second.size() - 1;
            pq.push({it->second[idx].first, it->second[idx].second, u, idx});
        }
        vector<int> res;
        while (!pq.empty() && res.size() < 10) {
            auto [t, id, u, idx] = pq.top(); pq.pop();
            res.push_back(id);
            if (idx > 0) {
                auto &p = tweets[u][idx - 1];
                pq.push({p.first, p.second, u, idx - 1});
            }
        }
        return res;
    }

    void follow(int followerId, int followeeId) {
        if (followerId != followeeId) follows[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        follows[followerId].erase(followeeId);
    }
};
