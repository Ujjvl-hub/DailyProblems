class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        vector<int> res;
        int n = code.size();

        for(int i = 0; i < n; i++) {

            int sum = 0;

            if(k == 0) {
                res.push_back(0);
            }

            else if(k < 0) {
                for(int j = i + k; j < i; j++) {
                    sum += code[(j % n + n) % n];
                }
                res.push_back(sum);
            }

            else {
                for(int j = i + 1; j <= i + k; j++) {
                    sum += code[j % n];
                }
                res.push_back(sum);
            }
        }

        return res;
    }
};