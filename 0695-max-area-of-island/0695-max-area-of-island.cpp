class Solution {
public:
    int dfs(vector<vector<int>>& grid, int i, int j){
        if(i<0 || i>= grid.size() || j<0 || j >= grid[0].size() || grid[i][j] == 0){
            return 0;
        }
        grid[i][j] = 0;
        int ar = 1;

        ar += dfs(grid, i-1, j);
        ar += dfs(grid, i+1, j);
        ar += dfs(grid, i, j-1);
        ar += dfs(grid, i, j+1);

        return ar;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int mx = 0;
        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++){
                if(grid[i][j] == 1){
                    int ar = dfs(grid, i, j);
                    mx = max(mx, ar);
                }
            }
        }
        return mx;
    }
};