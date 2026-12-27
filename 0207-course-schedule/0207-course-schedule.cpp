class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);

        for (auto& pre : prerequisites) {
            int course = pre[0];
            int preReq = pre[1];
            adj[preReq].push_back(course);
            indegree[course]++;
        }

        queue<int> que;

        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) {
                que.push(i);
            }
        }
        int completed = 0;
        while (!que.empty()) {
            int curr = que.front();
            que.pop();
            completed++;
            for (int nextCourse : adj[curr]) {
                indegree[nextCourse]--;
                if (indegree[nextCourse] == 0) {
                    que.push(nextCourse);
                }
            }
        }
        return numCourses == completed;
    }
};