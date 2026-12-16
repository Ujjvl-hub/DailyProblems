class Solution {
private:
    void solve(int i, int n, int k,vector<int> &temp, vector<vector<int>> &res){
        if(temp.size()==k){
            res.push_back(temp);
            return;
        }

        if(i>n) return ;

        // take
        temp.push_back(i);
        solve(i+1,n,k,temp,res);

        temp.pop_back();
        solve(i+1,n,k,temp,res);
    }
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> temp;
        solve(1,n,k,temp,res);
        return res;
    }
};