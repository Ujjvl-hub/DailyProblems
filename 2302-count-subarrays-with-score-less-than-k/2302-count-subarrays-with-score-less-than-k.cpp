class Solution {
public:
    long long countSubarrays(vector<int>& nums, long long k) {
        int low =0;
        int high = 0;
        long long sum = 0;
        long long score =1;

        long long count = 0;

        while(high<nums.size()){
            sum+=nums[high];
          
            while(sum*(high-low+1)>=k){
                sum-=nums[low];
                low++;
            }
            count +=(high-low+1);
            high++;
        }
        return count;
    }
};