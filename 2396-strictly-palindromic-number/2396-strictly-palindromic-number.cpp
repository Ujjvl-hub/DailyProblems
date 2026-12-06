class Solution {
private:
    string convert(int n, int b){
        string res= "";
        while(n>0){
            int rem = n%10;
            res+=to_string(rem);
            n/=b;
        }
        return res;
    }
public:
    bool isStrictlyPalindromic(int n) {
       
       for(int i=2;i<n-1;i++){
            string num = convert(n,i);

            int s=0;
            int e = num.length()-1;

            while(s<e){
                if(num[s]!=num[e]) return false;
                s++;
                e--;
            }
        }     
        return true;
    }
};