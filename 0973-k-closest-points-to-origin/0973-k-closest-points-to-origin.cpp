class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        auto d = [](const vector<int>& p) { return (long long)p[0]*p[0] + (long long)p[1]*p[1]; };
        priority_queue<pair<long long,int>> pq; // max-heap of (dist, index)
        for (int i = 0; i < (int)points.size(); i++) {
            pq.push({d(points[i]), i});
            if ((int)pq.size() > k) pq.pop();
        }
        vector<vector<int>> res;
        while (!pq.empty()) { res.push_back(points[pq.top().second]); pq.pop(); }
        return res;
    }
};
