class Solution {
    vector<int> x = {0,0,-1,1};
    vector<int> y = {-1,1,0,0};

private:
    bool isValid(int i,int j,int n,int m){
        if(i<0 || i>=n || j<0 || j>=m) return false;
        return true;
    }
    bool solve(int i,int j,int n,int m,int currLen, string word,vector<vector<char>> &board){
       
        if(board[i][j]=='$' || board[i][j]!=word[currLen]) return false;
         if(currLen==word.length()-1){
            return true;
        }

        char temp = board[i][j];
        board[i][j] = '$';

        for(int k=0;k<4;k++){
            int r = i +x[k];
            int c= j + y[k];

            if(isValid(r,c,n,m) && board[r][c]!='$'){
                if(solve(r,c,n,m,currLen+1,word,board)){
                    board[i][j] = temp;
                    return true;
                }
            }
            
        }
        board[i][j] = temp;  
         return false;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]==word[0] && solve(i,j,n,m,0,word,board)){
                    return true;
                }
            }
        }
        return false;
    }
};