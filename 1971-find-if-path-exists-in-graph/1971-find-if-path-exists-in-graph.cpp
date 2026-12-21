class Solution {
    void dfs(int node,vector<bool> &visited, vector<vector<int>>& adj){
        visited[node] = true;

        for(auto i: adj[node]){
            if(!visited[i]){
                dfs(i,visited,adj);
            }
        }
    }
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<bool> visited(n,false);
        vector<vector<int>> adj(n);

        for(int i=0;i<edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        dfs(source,visited,adj);
        return visited[destination];
    }
};