class Solution {
private:
    bool dfs(int i, int c,vector<int> &color, vector<vector<int>> &graph){
        color[i] = c;
        // graph[i] = c;
        for(auto v: graph[i]){
            if(color[v]==-1){
                if(dfs(v,1-c,color,graph)) return true;
            }
            else if(color[v]==c){
                return true;
            }
        }
        return false;
    }
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();

        vector<int> color(n,-1);
        for(int i=0;i<n;i++){
            if(color[i]==-1){
                if(dfs(i,0,color,graph)) return false;
            }
        }
        return true;
    }
};