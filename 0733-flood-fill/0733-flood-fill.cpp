class Solution {
    vector<int> x = {0,0,-1,1};
    vector<int> y  = {-1,1,0,0};

private:
    bool isValid(int i,int j,int n, int m){
        if(i<0 || i>=n || j<0 || j>=m) return false;
        return true;
    }

    void dfs(int sr,int sc,int n,int m, vector<vector<int>> &image,int color,vector<vector<bool>> &visited,int initial){
        visited[sr][sc] = true;
        image[sr][sc] =color;
        
        for(int k=0;k<4;k++){
            int r = sr + x[k];
            int c = sc + y[k];

            if(isValid(r,c,n,m) && !visited[r][c] && image[r][c]==initial){
                dfs(r,c,n,m,image,color,visited,initial);
            }
        }
    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();

        int initial = image[sr][sc];
        vector<vector<bool>> visited(n,vector<bool>(m,false));
        dfs(sr,sc,n,m,image,color,visited,initial);

        return image;
    }
};