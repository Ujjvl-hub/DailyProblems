class Solution {
private:
    bool dfs(int i,int c,vector<int> &color,vector<vector<int>> &adj){
        color[i] = c;


        for(auto v: adj[i]){
            if(color[v]==-1){
                if(dfs(v,1-c,color,adj)) return true;
            }else if(color[v]==c) return true;
        }
        return false;
    }
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>> adj(n+1);

        for(auto edge : dislikes) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> color(n+1,-1);

        for(int i=1;i<=n;i++){
            if(color[i]==-1){
                if(dfs(i,0,color,adj)) return false;
            }
        }
        return true;
    }
};