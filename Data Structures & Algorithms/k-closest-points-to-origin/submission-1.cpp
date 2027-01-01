#include<queue>

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        if (points.size() == 1) return points;

        auto cmp = [](vector<int> a, vector<int> b) { 
            return a[0]*a[0] + a[1]*a[1] < b[0]*b[0] + b[1]*b[1];
        };
        priority_queue<vector<int>, vector<vector<int>>, decltype(cmp)> pq(cmp);
        for (const vector<int>& point : points) {
            if (pq.size() < k) pq.push(point);
            else if (pq.top()[0]*pq.top()[0] + pq.top()[1]*pq.top()[1] > point[0]*point[0] + point[1]*point[1]) {
                pq.pop(); pq.push(point);
            }
        }

        vector<vector<int>> ans;
        while (!pq.empty()) { ans.push_back(pq.top()); pq.pop(); }
        return ans;
    }
};
