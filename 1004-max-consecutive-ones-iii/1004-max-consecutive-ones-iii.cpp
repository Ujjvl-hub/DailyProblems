class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int zero = 0;
        int one = 0;

        int low = 0;
        int high = 0;
        int maxi = INT_MIN;

        while(high<nums.size()){
            if(nums[high]==1) one++;
            else zero++;

            while(zero>k){
                if(nums[low]==1){
                    one--;
                }else zero--;
                low++;
            }
            maxi = max(maxi,high-low+1);
            high++;
        }
        return  maxi;
    }
};