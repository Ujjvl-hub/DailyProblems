class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(int i=0;i<s.length();i++){
            mp[s[i]]++;
        }

        vector<int> freq;

        for(auto it:mp){
            freq.push_back(it.second);
        }

        sort(freq.begin(),freq.end());
        int deletions = 0;
        int remove = freq.size()-k;

        for(int i=0;i<remove;i++){
            deletions+=freq[i];
        }

        return deletions;
    }
};