class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum  =0;
        
        
        for(int low = 0;low<nums.size();low++){
            int maxi = INT_MIN;
            int mini = INT_MAX;
            for(int high=low;high<nums.size();high++){
                maxi = max(maxi,nums[high]);
                mini = min(mini,nums[high]);
                sum+=abs(maxi-mini);
                
            }
        }
        return sum;
    }
};