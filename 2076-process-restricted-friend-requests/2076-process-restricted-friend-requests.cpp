class Solution {
private:
    void parentSet(int n,vector<int> &parent){
        for(int i=0;i<n;i++){
            parent[i] = i;
        }
    }

    int findParent(int node,vector<int> &parent){
        if(parent[node]==node) return node;
        return parent[node] = findParent(parent[node],parent);
    }

    void unionSet(int u, int v, vector<int> &rank, vector<int> &parent){
        u = findParent(u,parent);
        v = findParent(v,parent);

        if(rank[u]<rank[v]){
            parent[u] = v;
        }else if(rank[u]> rank[v]){
            parent[v] = u;
        }else{
            parent[u] = v;
            rank[v]++;
        }
    }
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {

        vector<int> parent(n);
        parentSet(n,parent);
        vector<int> rank(n,0);
        vector<bool> res;

        for(int i=0;i<requests.size();i++){

            bool canBeFriends = true;
            int u = requests[i][0];
            int v = requests[i][1];

            for(int j=0;j<restrictions.size();j++){
                int x = restrictions[j][0];
                int y = restrictions[j][1];

                if((findParent(u,parent)==findParent(x,parent) && findParent(v,parent)==findParent(y,parent))  || (findParent(v,parent)==findParent(x,parent) && findParent(u,parent)==findParent(y,parent) )){
                    canBeFriends = false;
                    break;
                }
            }
            if(canBeFriends){
                unionSet(u,v,rank,parent);
            }

            res.push_back(canBeFriends);
        }
        return res;
    }
};