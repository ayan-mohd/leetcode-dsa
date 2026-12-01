class Solution {
public:
    void dfs(vector<vector<int>>& image, int i, int j, int v, int color){
        if(i<0 || i>= image.size() || j<0 || j>= image[0].size() || image[i][j] == color || image[i][j] != v){
            return;
        }
        image[i][j] = color;
        dfs(image, i-1, j, v, color);
        dfs(image, i+1, j, v, color);
        dfs(image, i, j-1, v, color);
        dfs(image, i, j+1, v, color);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int v = image[sr][sc];
        dfs(image, sr, sc, v, color);
        return image;
    }
};