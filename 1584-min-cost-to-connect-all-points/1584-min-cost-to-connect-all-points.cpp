class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            pq;
        vector<bool> visited(n, false);

        pq.push({0, 0});
        int totalCost = 0;
        int edgesUsed = 0;
        while (edgesUsed < n) {
            auto [cost, curr] = pq.top();
            pq.pop();
            if (visited[curr] == true)
                continue;
            visited[curr] = true;
            edgesUsed++;
            totalCost += cost;

            for (int next = 0; next < n; next++) {
                if (!visited[next]) {
                    int dist = abs(points[curr][0] - points[next][0]) +
                               abs(points[curr][1] - points[next][1]);
                    pq.push({dist, next});
                }
            }
        }

        return totalCost;
    }
};