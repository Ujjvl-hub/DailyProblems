class Solution {
private:
    int solve(int num,int count){
        if(num==0) return count;
        if(num>0){
            if(num%2==0){
                num/=2;    
            }else{
                num-=1;
            }
           
        }
        return  solve(num,count+1);
    }
public:
    int numberOfSteps(int num) {
        return solve(num,0);
    }
};