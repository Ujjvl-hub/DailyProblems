class Solution {
    vector<int> x = {0,0,-1,1};
    vector<int> y ={-1,1,0,0};
private:
    bool isValid(int i,int j,int n,int m){
        if(i<0 || i>=n || j<0 || j>=m) return false;
        return true;
    }

    void solve(int i,int j,int n,int m,int walkable,int count,int &res, vector<vector<int>> &grid){
        if(!isValid(i,j,n,m) || grid[i][j]==-1) return;

        if(grid[i][j]==2){
            if(count==walkable){
                res++;   
            }
            return;
        }
        int temp = grid[i][j];
        grid[i][j] = -1;

        for(int k=0;k<4;k++){
            int r = i +x[k];
            int c = j + y[k];

            if(isValid(r,c,n,m) &&  (grid[r][c]==0 || grid[r][c]==2)){
                solve(r,c,n,m,walkable,count+1,res,grid);
            }
        }
        grid[i][j] = temp;
    }

public:
    int uniquePathsIII(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int walkable = 1;
        int count = 0;
        int res = 0;

        int row = 0;
        int col = 0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0 ) walkable++;
                if(grid[i][j]==1) {
                    row = i;
                    col = j;
                }
            }
        }

        solve(row,col,n,m,walkable,count,res,grid);
        return res;
    }
};