class Solution {
private:
    bool dfs(int u, int c, vector<int>& color, vector<vector<int>>& graph) {

        color[u] = c;

        for (int v : graph[u]) {
            if (color[v] == -1) {
                if (!dfs(v, 1 - c, color, graph))
                    return false;
            } else if (color[v] == color[u]) {
                return false; // conflict
            }
        }
        return true;
    }

public:
    bool isBipartite(vector<vector<int>>& graph) {
        int nodeSize = graph.size();
        vector<int> color(nodeSize, -1);
        for (int i = 0; i < nodeSize; i++) {
            if (color[i] == -1) {
                if (!dfs(i, 0, color, graph))
                    return false;
            }
        }
        return true;
    }
};
