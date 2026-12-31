class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;
        for(int i=0;i<edges.size();i++){
            mp[edges[i][0]]++; // u
            mp[edges[i][1]]++; // v
        }
        int maxi = 0;
        int center =-1;
        for(auto it: mp){
            if(it.second> maxi){
                maxi = it.second;
                center = it.first;
            }
        }
        return center;
    }
};