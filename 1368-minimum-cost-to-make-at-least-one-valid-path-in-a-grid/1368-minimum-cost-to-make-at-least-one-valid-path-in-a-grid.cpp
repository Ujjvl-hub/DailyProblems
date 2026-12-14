class Solution {
    vector<int> x = {0,0,-1,1};
    vector<int> y = {-1,1,0,0};
    vector<int> direction = {2,1,4,3};

private:
    bool isValid(int i, int j, int n, int m){
        if(i<0 || i>=n || j<0 || j>=m) return false;
        return true;
    }
public:
    int minCost(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> distance(n,vector<int>(m,INT_MAX));
        distance[0][0] = 0;

        set<pair<int,pair<int,int>>> st;
        st.insert({0,{0,0}});

        while(!st.empty()){
            auto p = *(st.begin());
            st.erase(st.begin());

            int cost = p.first;

           
            int row  = p.second.first;
            int col = p.second.second;

            if(cost> distance[row][col]) continue;

            for(int k=0;k<4;k++){
                int r = row +x[k];
                int c = col + y[k];

                if(isValid(r,c,n,m)){
                    int newCost = cost;

                    if(grid[row][col]!=direction[k]){
                        newCost++;
                    }

                     if(newCost <distance[r][c]){
                        if(distance[r][c]!=INT_MAX){
                            st.erase({distance[r][c],{r,c}});
                        }
                        distance[r][c] = newCost;
                        st.insert({newCost,{r,c}});
                    }
                    
                }

                
            }

           
        }
        return distance[n-1][m-1];
    }
};