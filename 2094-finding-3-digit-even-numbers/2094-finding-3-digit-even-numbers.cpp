class Solution {
private:
    void solve(vector<int> &digits, int i, vector<int> &res,int digit,int count,vector<bool>& visited){
        if(i>=digits.size()) return;

        if(count == 3) {
            if(digit % 2 == 0) {
                res.push_back(digit);
            }
            return;
        }
        
        for(int j=0;j<digits.size();j++){
            if(!visited[j]){
                if(count==0 && digits[j]==0){
                    continue;
                }
                visited[j] = true;
                solve(digits,j,res,digit*10+digits[j],count+1,visited);
                visited[j] = false;
            }
        }
    }
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        vector<int> res;
        
        vector<bool> visited(digits.size(), false);
        solve(digits,0,res,0,0,visited);
        sort(res.begin(), res.end());
        res.erase(unique(res.begin(), res.end()), res.end());
        return res;
    }
};