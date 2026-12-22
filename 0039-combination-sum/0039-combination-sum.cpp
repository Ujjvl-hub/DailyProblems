class Solution {
private:

void check(int sum,int i, int target, vector<int> &candidates, vector<vector<int>> &res, vector<int> &temp){
    if( sum>target || i==candidates.size()) return;
    
    if(sum==target){
        res.push_back(temp);
        return ;
    }
    
    // take
    temp.push_back(candidates[i]);
    check(sum+candidates[i],i,target,candidates,res,temp);
    
    temp.pop_back();
    // not take
    check(sum,i+1,target,candidates,res,temp);
    
}
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> temp;
        check(0,0,target,candidates,res,temp);
        return res;
    }
};