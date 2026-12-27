class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        int rows = grid.size();
        int columns = grid[0].size();
        for(int i = 0; i < rows; i++){
            for(int j = 0; j < columns; j++){
               if(grid[i][j] == '1'){
                count++;
                dfs(grid, i, j);
               }
            }
        }
        return count;
    }
private:
    void dfs(vector<vector<char>>& grid, int r, int c){
        if( r < 0 || r >= grid.size() || c < 0 || c >= grid[0].size() || grid[r][c] == '0'){
            return;
        }
        grid[r][c] = '0';
        dfs(grid, r-1, c); //up
        dfs(grid, r+1, c); //down
        dfs(grid, r, c+1); //right
        dfs(grid, r, c-1); //left
    }
};