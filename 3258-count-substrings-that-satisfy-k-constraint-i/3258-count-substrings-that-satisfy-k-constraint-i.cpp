class Solution {
public:
    int countKConstraintSubstrings(string s, int k) {
        int count = 0;
        int low = 0;
        int high = 0;

        int zero =0;
        int one = 0;


        while(high<s.length()){
            if(s[high]=='0') zero++;
            else one++;

            while(zero>k && one>k){
                if(s[low]=='1') one--;
                else zero--;
                low++;
            }
            count+=(high-low+1);
            high++;
        }
        return count;
    }
};