class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        int maxi = INT_MIN;
        int sum = 0;
        unordered_map<int,int> visited;

        int low =0;
        int high = 0;

        while(high<nums.size()){
            
            sum+=nums[high];
            visited[nums[high]]++;

            while(visited[nums[high]]>1){
                visited[nums[low]]--;
                sum-=nums[low];
                if(visited[nums[low]]==0) visited.erase(nums[low]);
                low++;
            }
           
            maxi = max(maxi,sum);
            high++;
        }
        return maxi;
    }
};