class Solution {
private:
    void check(int sum, int i, int target, vector<int> &temp, vector<vector<int>> &res,vector<int> &candidates){    
        if(sum==target){
            res.push_back(temp);
            return;
        }

        if(sum>target || i==candidates.size()) return;
        for(int start = i;start<candidates.size();start++){
            if(start>i && candidates[start]==candidates[start-1]) continue;
        
            temp.push_back(candidates[start]);
            check(sum+candidates[start],start+1,target,temp,res,candidates);

            temp.pop_back();
        }
        
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> temp;

        sort(candidates.begin(),candidates.end());
        check(0,0,target,temp,res,candidates);
        return res;
    }
};