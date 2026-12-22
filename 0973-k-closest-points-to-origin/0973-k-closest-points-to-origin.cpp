class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {

        priority_queue<pair<long long,vector<int>>,
        vector<pair<long long,vector<int>>>,
        greater<pair<long long,vector<int>>>> pq;

        vector<vector<int>> v;

        for(int i = 0; i < points.size(); i++) {
            long long sum = 0;

            for(int j = 0; j < 2; j++) {
                sum += 1LL * points[i][j] * points[i][j];
            }

            pq.push({sum, points[i]});
        }

        for(int i = 0; i < k; i++) {
            v.push_back(pq.top().second);
            pq.pop();
        }

        return v;
    }
};