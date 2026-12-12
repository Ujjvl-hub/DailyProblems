class Solution {
    vector<int> x = {0,0,-1,1};
    vector<int> y = {-1,1,0,0};
private:
    bool isValid(int i, int j, int n, int m){
        if(i<0 || i>=n || j<0 || j>=m) return false;
        return true;
    }

public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int time = 0;
        int freshCount = 0;

        queue<pair<int,int>> q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }else if(grid[i][j]==1){
                    freshCount++;
                }
            }
        }

        while(!q.empty() && freshCount>0){
            int size = q.size();
            time++;

            for(int i=0;i<size;i++){
                auto p = q.front();
                q.pop();
                int r = p.first;
                int c = p.second;

                for(int k = 0;k<4;k++){
                    int row = r + x[k];
                    int col = c + y[k];

                    if(isValid(row,col,n,m) && grid[row][col]==1){
                        q.push({row,col});
                        grid[row][col] = 2;
                        freshCount--;
                    }
                }
            }
        }
        return freshCount>0?-1:time;
    }
};