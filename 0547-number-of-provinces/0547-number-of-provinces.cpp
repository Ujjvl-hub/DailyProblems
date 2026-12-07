class Solution {
private:
    void makeParent(vector<int> &parent,int n){
        for(int i=0;i<n;i++){
            parent[i] = i;
        }
    }

    int findParent(int node, vector<int> &parent){
        if(parent[node]==node) return node;
        return parent[node] = findParent(parent[node],parent);
    }

    void unionSet(int u, int v, vector<int> &parent, vector<int> &rank){
        u = findParent(u,parent);
        v = findParent(v,parent);

        if(rank[u]<rank[v]){
            parent[u] = v;
        }else if(rank[u]> rank[v]){
            parent[v] = u;
        }else{
            parent[u]= v;
            rank[v]++;
        }
    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        int count = n;


        vector<int> parent(n);
        makeParent(parent,n);

        vector<int> rank(n,0);

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int u = i;
                int v = j;
            
                if(isConnected[i][j]==1 &&  findParent(u,parent)!=findParent(v,parent)){
                    count--;
                    unionSet(u,v,parent,rank);
                }
            }
        }
        return count;
    }
};