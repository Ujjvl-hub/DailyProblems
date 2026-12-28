class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int count = 0;
        int low = 0;
        int high = 0;
        int product = 1;

        while(high<nums.size()){
            product*=nums[high];

            while(low<=high && product>=k){
                product/=nums[low];
                low++;
            }
            count+=(high-low+1);
            high++;
        }
        return count;
    }
};