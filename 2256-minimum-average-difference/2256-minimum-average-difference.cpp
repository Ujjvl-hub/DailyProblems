class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        
        long long sum = 0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }

        long long mini = LLONG_MAX;
        long long  leftSum = 0;
        int ans = 0;

        for(int i=0;i<n;i++){
            leftSum+=nums[i];
            long long leftAvg = leftSum/(i+1);

            long long rightSum = sum-leftSum;
            long long rightAvg = (i==n-1)?0:rightSum / (n - i - 1);
            int diff  = abs(leftAvg-rightAvg);
            if(diff<mini){
                mini = diff;
                ans = i;
            }

        }

        
        return ans;
    }
};