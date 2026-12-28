class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
        int maxi = INT_MIN;

        int low = 0;
        int high = 0;
        int cost = 0;
        while(high<s.length()){
            cost += abs(t[high]-s[high]);
            while(cost>maxCost){
                cost -= abs(t[low]-s[low]);
                low++;
            }
            maxi = max(maxi,high-low+1);
            high++;
        }
        return maxi;
    }
};