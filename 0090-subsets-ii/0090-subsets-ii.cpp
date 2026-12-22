class Solution {
private:
    void solve(int i,vector<int> &temp,vector<vector<int>> &res, vector<int> &nums){
        res.push_back(temp);

        for(int j = i;j<nums.size();j++){
            if(j>i && nums[j]==nums[j-1]) continue;

            temp.push_back(nums[j]);
            solve(j+1,temp,res,nums);

            temp.pop_back();
        }
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> temp;
        sort(nums.begin(),nums.end());
        solve(0,temp,res,nums);
        return res;
    }
};