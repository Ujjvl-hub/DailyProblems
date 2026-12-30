class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int count =0;
        unordered_map<string,int> mp;
        for(int i=0;i<words1.size();i++){
            mp[words1[i]]++;
        }
        unordered_map<string,int> freq;
        for(int j=0;j<words2.size();j++){
            if(mp.find(words2[j])!=mp.end()) freq[words2[j]]++;
            
        }

        for(auto i: mp){
            if(i.second==1 && freq[i.first]==1) count++;
        }
        return count;
    }
};