class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        for(int i=0;i<bulbs.size();i++){
            if(mp.find(bulbs[i])==mp.end()){
                mp[bulbs[i]]++;
            }else{
                mp.erase(bulbs[i]);
            }
        }

        vector<int> res;
        for(auto i: mp){
            res.push_back(i.first);
        }
        sort(res.begin(),res.end());
        return res;
    }
};