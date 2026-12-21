#include <vector>
#include <queue>
#include <utility>

using namespace std;

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        
        queue<pair<int, int>> q;
        int fresh = 0;
        
        // 1. Collect all starting rotten oranges and count fresh ones
        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == 2) {
                    q.push({r, c});
                } else if (grid[r][c] == 1) {
                    fresh++;
                }
            }
        }
        
        // If there are no fresh oranges, 0 minutes are needed
        if (fresh == 0) return 0;
        
        int minutes = 0;
        int dirs[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}}; // up, down, left, right
        
        // 2. Spread rot level by level (1 level = 1 minute)
        while (!q.empty() && fresh > 0) {
            int levelSize = q.size();
            minutes++;
            
            for (int i = 0; i < levelSize; i++) {
                auto [r, c] = q.front();
                q.pop();
                
                for (auto& d : dirs) {
                    int nr = r + d[0];
                    int nc = c + d[1];
                    
                    // Check bounds and ensure the neighbor is a fresh orange
                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == 1) {
                        grid[nr][nc] = 2; // Mark as rotten
                        fresh--;
                        q.push({nr, nc});
                    }
                }
            }
        }
        
        // 3. If any fresh oranges couldn't be reached, return -1
        return fresh == 0 ? minutes : -1;
    }
};
