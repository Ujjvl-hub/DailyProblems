class Solution {
public:
    int maxConsecutiveAnswers(string nums, int k) {
        int low =0;
        int high = 0;
        int Tcount = 0;
        int Fcount = 0;

        int maxi = INT_MIN;

        while(high<nums.size()){
            if(nums[high]=='T') Tcount++;
            else Fcount++;

            
            while(min(Tcount,Fcount)>k){
                if(nums[low]=='T'){
                    Tcount--;
                }else Fcount--;
                low++;
            }
            maxi = max(maxi,high-low+1);
            high++;
        }
        return maxi;
    }
};