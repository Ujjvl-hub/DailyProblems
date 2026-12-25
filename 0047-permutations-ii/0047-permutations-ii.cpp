class Solution {
private:
    void solve(int i,int n,vector<int>&temp, vector<vector<int>> &res, vector<int> &nums,vector<bool> &visited){
        if(temp.size()==n){
            res.push_back(temp);
            return;
        }

        for(int j=0;j<n;j++){
            if(j > 0 && nums[j] == nums[j-1] && !visited[j-1]) continue;
            if(visited[j]) continue;
            visited[j] = true;
            temp.push_back(nums[j]);

            solve(0,n,temp,res,nums,visited);
            visited[j] = false;
            temp.pop_back();
        }

    }
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> temp;
       
        sort(nums.begin(),nums.end());
        int n = nums.size();

        vector<bool> visited(n,false);
        solve(0,n,temp,res,nums,visited);
        return res;
    }
};