class Solution {
    void solve(int i,int sum,int target, vector<int> &nums,int &count){
        if(i>nums.size() ) return;

        
        if(i==nums.size()){
            if(sum==target){
                count++;
            }
            return;
        }
        
        solve(i+1,sum+nums[i],target,nums,count);
        solve(i+1,sum-nums[i],target,nums,count);
    }
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int count = 0;
        solve(0,0,target,nums,count);
        return count;
    }
};